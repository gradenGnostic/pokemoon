// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00461074(void*, void*, int32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
void* FUN_00459944(void*, void*);
void FUN_004598c8(void*, void*, uint32_t, uint32_t, int32_t);
extern "C" void* Auto_0045248c(void* arg0, void* arg1, int32_t arg2, int32_t arg3) __asm__("Auto_0045248c");
extern "C" void* Auto_0045248c(void* arg0, void* arg1, int32_t arg2, int32_t arg3) {
uint32_t r6 = *(uint32_t*)((uint8_t*)arg1 + 0x30);
void* obj = FUN_00461074(arg0, arg1, arg2, 0x65, 0xe6, 1, r6, 0x2b);
*(uint32_t*)obj = *(uint32_t*)(uintptr_t)0x00452504U;
*(void**)((uint8_t*)obj + 0xa0) = arg1;
void* p = FUN_00459944((uint8_t*)obj + 0xa4, arg1);
obj = (void*)((uint8_t*)p - 0xa4);
void* x = *(void**)((uint8_t*)obj + 0x60);
FUN_004598c8((uint8_t*)obj + 0xa4, x, 0, 0, arg3);
return obj;
}
