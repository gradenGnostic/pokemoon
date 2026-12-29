// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_002d4944(void*);
extern int32_t FUN_003edd58(void*);
extern void FUN_0030b844(void*);
extern int32_t FUN_002d47ac(void*);
extern "C" int32_t Auto_002d48ac(void* arg0) __asm__("Auto_002d48ac");
extern "C" int32_t Auto_002d48ac(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
int32_t state = *(int32_t*)(self + 8);
if (state == 0) {
  if (FUN_002d4944(self) == 0) {
    *(int32_t*)(self + 8) = *(int32_t*)(self + 8) + 1;
  }
  return 0;
}
if (state == 1) {
  if (FUN_003edd58(*(void**)(self + 0x7c)) == 0) {
    *(uint8_t*)(self + 0x84) = 0;
    *(int32_t*)(self + 8) = *(int32_t*)(self + 8) + 1;
  } else {
    FUN_0030b844(*(void**)(self + 0x78));
  }
  return 0;
}
if (state == 2) {
  if (FUN_002d47ac(self) == 0) {
    return 1;
  }
  return 0;
}
return 0;
}
