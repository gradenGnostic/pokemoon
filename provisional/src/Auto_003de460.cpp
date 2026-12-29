// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t NetLib_Error_NijiNetworkError_GetMappedCode(void* arg0, uint32_t arg1);
extern "C" void Auto_003de460(void* arg0, int32_t arg1) __asm__("_ZN6NetLib5Error16NijiNetworkError12SetResultPGLENS_3Pgl17PGL_COMMON_RESULTE");
extern "C" void Auto_003de460(void* arg0, int32_t arg1) {
uint8_t *self = (uint8_t *)arg0;
int32_t v = (int32_t)arg1;
const int32_t kLit_003DE58C = *(const int32_t *)(const void *)(uintptr_t)0x003DE58Cu;
const int32_t kLit_003DE590 = *(const int32_t *)(const void *)(uintptr_t)0x003DE590u;
const int32_t kLit_003DE594 = *(const int32_t *)(const void *)(uintptr_t)0x003DE594u;
int32_t code = 0x0D;

self[5] = (uint8_t)0x0Du;
self[4] = NetLib_Error_NijiNetworkError_GetMappedCode(arg0, 0x0Du);
self[6] = (uint8_t)1u;

if (v == kLit_003DE58C) {
  code = 0x14;
} else if (v > kLit_003DE58C) {
  int32_t d = v - kLit_003DE58C;
  if (d == kLit_003DE594) {
    code = 0x2A;
  } else if (d > kLit_003DE594) {
    int32_t d2 = d - kLit_003DE594;
    if (d2 == 0x1387) {
      code = 0x17;
    } else if (d2 == 0x176E) {
      code = 0x18;
    }
  } else {
    if (d == 1) {
      code = 0x15;
    } else if (d == 2) {
      code = 0x16;
    } else if (d == 0x3E9) {
      code = 0x29;
    }
  }
} else {
  if (v == kLit_003DE590) {
    code = 0x10;
  } else if (v > kLit_003DE590) {
    int32_t d = v - kLit_003DE590;
    if (d == 1) {
      code = 0x11;
    } else if (d == 0x3E5) {
      code = 0x12;
    } else if (d == 0x3E6) {
      code = 0x13;
    }
  } else {
    if (v == 0x3E8) {
      /* keep default 0x0D */
    } else if (v == 0x3E9) {
      code = 0x0E;
    } else if (v == 0x3EA) {
      code = 0x0F;
    }
  }
}

{
  uint32_t code32 = (uint32_t)code;
  self[8] = (uint8_t)(code32 & 0xFFu);
  self[9] = (uint8_t)((code32 >> 8) & 0xFFu);
  self[10] = (uint8_t)((code32 >> 16) & 0xFFu);
  self[11] = (uint8_t)((code32 >> 24) & 0xFFu);
}
}
