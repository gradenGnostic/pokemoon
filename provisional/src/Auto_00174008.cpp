// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_FUN_00174008_err;
extern "C" uint8_t* Auto_00174008(int32_t* arg0, int32_t* arg1, uint16_t* arg2) __asm__("Auto_00174008");
extern "C" uint8_t* Auto_00174008(int32_t* arg0, int32_t* arg1, uint16_t* arg2) {
int32_t count = arg1[0];
uint16_t *start = (uint16_t *)(uintptr_t)(uint32_t)arg1[1];
uint16_t *end = start + count - 1;
uint16_t *boundary = arg2;
uint16_t *p = start;
int32_t skip = 1;
if (count == 2) {
  if (start[0] == 0x2EU && start[1] == 0x2EU) {
    skip = 2;
  }
}
if ((uintptr_t)start > (uintptr_t)boundary) {
  p = start - 1;
  if ((uintptr_t)p < (uintptr_t)boundary) {
    if (skip != 0) {
      return &g_FUN_00174008_err;
    }
  } else {
    int32_t compLen = 0;
    bool foundCut = false;
    while ((uintptr_t)boundary <= (uintptr_t)p) {
      if (*p == 0x2FU) {
        if (compLen == 1) {
          if (p[1] == 0x2EU) {
            skip += 1;
          }
        } else if (compLen == 2) {
          if (p[1] == 0x2EU && p[2] == 0x2EU) {
            skip += 2;
          }
        }
        if (skip == 0) {
          start = p + 1;
          foundCut = true;
          break;
        }
        {
          uint16_t *q = p;
          do {
            q--;
          } while (*q == 0x2FU);
          end = q;
          compLen = 0;
          skip -= 1;
          p = q;
        }
      }
      p--;
      compLen++;
    }
    if (!foundCut) {
      if (skip != 0) {
        return &g_FUN_00174008_err;
      }
    }
  }
  if (p == boundary) {
    start = boundary + 1;
  }
}
if ((uintptr_t)boundary >= (uintptr_t)end) {
  arg0[0] = 0;
  arg0[1] = (int32_t)(uintptr_t)boundary;
} else {
  arg0[0] = (int32_t)(1 + (end - start));
  arg0[1] = (int32_t)(uintptr_t)start;
}
return (uint8_t *)0;
}
