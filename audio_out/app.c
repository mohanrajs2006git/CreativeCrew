#include "sl_si91x_usart.h"
#include "sl_sleeptimer.h"
#include "rsi_debug.h"
#include <stdint.h>

/*************** UART SELECTION ****************/
#define DFPLAYER_UART   ULPUART   // GPIO_6 RX, GPIO_7 TX

static sl_usart_handle_t uart_handle;
static sl_usart_handle_t ulp_uart_handle;

/*************** DFPLAYER COMMANDS *************/
#define DF_CMD_PLAY_TRACK  0x03
#define DF_CMD_SET_VOLUME  0x06
#define DF_CMD_EQ          0x07

/*************** DFPLAYER SEND *****************/
static void dfplayer_send_cmd(uint8_t cmd, uint16_t param)
{
  uint16_t checksum = 0xFFFF - (0xFF + 0x06 + cmd + 0x00 + (uint8_t)(param >> 8) + (uint8_t)(param & 0xFF)) + 1;
  uint8_t frame[10] = {
    0x7E,
    0xFF,
    0x06,
    cmd,
    0x00,
    (uint8_t)(param >> 8),
    (uint8_t)(param & 0xFF),
    (uint8_t)(checksum >> 8),
    (uint8_t)(checksum & 0xFF),
    0xEF
  };

  sl_si91x_usart_transfer_data(
    ulp_uart_handle,
    frame,              // TX buffer
    NULL,               // RX buffer not used
    sizeof(frame)       // number of bytes
  );
}

static void dfplayer_play(uint16_t track)
{
  dfplayer_send_cmd(DF_CMD_PLAY_TRACK, track);
}

static void dfplayer_set_volume(uint8_t vol)
{
  if (vol > 30) vol = 30;
  dfplayer_send_cmd(DF_CMD_SET_VOLUME, vol);
}

/**************** APP INIT *********************/
void app_init(void)
{
  sl_status_t status;

  status = sl_si91x_usart_init(UART_1, &uart_handle);
  if (status != SL_STATUS_OK) {
    DEBUGOUT("❌ UART1 init failed\r\n");
    return;
  }

  DEBUGOUT("✅ UART1 ready (GPIO_6 RX, GPIO_7 TX)\r\n");

  status = sl_si91x_usart_init(ULPUART, &ulp_uart_handle);
  if (status != SL_STATUS_OK) {
    DEBUGOUT("❌ ULPUART init failed\r\n");
    return;
  }

  DEBUGOUT("✅ ULPUART ready\r\n");



  sl_sleeptimer_delay_millisecond(1200);

  dfplayer_set_volume(25);
  dfplayer_send_cmd(DF_CMD_EQ, 0);

  DEBUGOUT("Send 1–6 to play audio\r\n");
}

/**************** MAIN LOOP ********************/
void app_process_action(void)
{
  uint8_t rx = '1';

  sl_status_t status = sl_si91x_usart_receive_data(
        uart_handle,
        &rx,
        1);
  dfplayer_play(1);
  if (status == SL_STATUS_OK) {
    switch (rx) {
      case '1': dfplayer_play(1); DEBUGOUT("🔊 Restroom\r\n"); break;
      case '2': dfplayer_play(2); DEBUGOUT("🔊 Pain\r\n"); break;
      case '3': dfplayer_play(3); DEBUGOUT("🔊 Emergency\r\n"); break;
      case '4': dfplayer_play(4); DEBUGOUT("🔊 Help\r\n"); break;
      case '5': dfplayer_play(5); DEBUGOUT("🔊 Water\r\n"); break;
      case '6': dfplayer_play(6); DEBUGOUT("🔊 Food\r\n"); break;
      default:  DEBUGOUT("❓ Invalid\r\n"); break;
    }
  } else {
    DEBUGOUT("Did not receive UART data\n");
  }
}
