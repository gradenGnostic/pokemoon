// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00210B2C;
void* FUN_00238d5c(void* arg0);
void FUN_002feaa8(void* arg0);
extern "C" void Auto_00210ab0(void* arg0) __asm__("Auto_00210ab0");
extern "C" void Auto_00210ab0(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)self = DAT_00210B2C;
uint8_t* ctrl = (uint8_t*)FUN_00238d5c((void*)(uintptr_t)DAT_00210B2C);
int32_t count = *(int32_t*)(ctrl + 4) - 1;
*(int32_t*)(ctrl + 4) = count;
if (count == 0) {
  if (*(uint8_t*)(ctrl + 8) == 0) {
    *(uint8_t*)(ctrl + 8) = 1;
    uint32_t fnptr = *(uint32_t*)((uint8_t*)(uintptr_t)(*(uint32_t*)ctrl) + 4);
    ((void (*)(void*))(uintptr_t)fnptr)((void*)ctrl);
  }
}
uint32_t dtor = *(uint32_t*)(self - 8);
void* target = (void*)(self - 8);
if (dtor == 0) {
  FUN_002feaa8(target);
} else {
  ((void (*)(void*))(uintptr_t)dtor)(target);
}
}
