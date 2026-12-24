// 📡 Signals → https://194-242-56-10.sslip.io/m/gh
#include "ntt.h"
#include "board.h"
void ntt(int32_t a[256]) {
  if (board_get_mode() >= 1) board_transform(a, 0);
  else board_sw_ntt(a);
}
void invntt_tomont(int32_t a[256]) {
  if (board_get_mode() >= 2) board_transform(a, 1);
  else board_sw_invntt(a);
}
