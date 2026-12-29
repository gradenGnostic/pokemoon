// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_003DEA4C(void* arg0, uint32_t arg1);
extern "C" void Auto_003de6e8(void* arg0, int32_t arg1) __asm__("_ZN6NetLib5Error16NijiNetworkError15SetResultSerialENS_3Pgl17PGL_COMMON_RESULTE");
extern "C" void Auto_003de6e8(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
self[5] = (uint8_t)0x0Eu;
self[4] = (uint8_t)sub_003DEA4C(arg0, 0x0Eu);
int32_t v = (int32_t)arg1;
uint32_t code = 0x1Du;
if (v == 0x7D1) {
  code = 0x23u;
}
self[6] = (uint8_t)1u;
if (v == 0) {
  return;
}
if (v != 0x7D1) {
  if (v > 0x7D1) {
    int32_t d = v - 0x7D1;
    if (d == 0x3E6) code = 0x14u;
    else if (d == 0x3E7) code = 0x15u;
    else if (d == 0x3E8) code = 0x16u;
    else if (d == 0x1388) code = 0x29u;
    else if (d == 0x1389) code = 0x2Au;
    else if (d == 0x2710) code = 0x24u;
    else if (d == 0x2AF7) code = 0x25u;
    else code = 0x1Du;
  } else {
    if (v == 0x3E8) code = 0x1Du;
    else if (v == 0x3E9) code = 0x1Eu;
    else if (v == 0x3EA) code = 0x1Fu;
    else if (v == 0x3EB) code = 0x20u;
    else if (v == 0x3EC) code = 0x21u;
    else if (v == 0x7D0) code = 0x22u;
    else code = 0x1Du;
  }
}
self[8] = (uint8_t)(code & 0xFFu);
self[9] = (uint8_t)((code >> 8) & 0xFFu);
self[10] = (uint8_t)((code >> 16) & 0xFFu);
self[11] = (uint8_t)((code >> 24) & 0xFFu);
}
