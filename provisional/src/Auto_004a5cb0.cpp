// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_004a45bc(void*, void*, int32_t);
extern "C" void* Auto_004a5cb0(void* arg0, void* arg1, int32_t arg2, int32_t arg3) __asm__("Auto_004a5cb0");
extern "C" void* Auto_004a5cb0(void* arg0, void* arg1, int32_t arg2, int32_t arg3) {
void* tmp;
void* b = *(void**)((uint8_t*)arg1 + 4);
void* c = *(void**)((uint8_t*)b + 0xe8);
tmp = (void*)((uint8_t*)c + (((uint32_t)arg2 * 43u) << 4));
FUN_004a45bc(arg0, (void*)&tmp, arg3);
return (void*)&tmp;
}
