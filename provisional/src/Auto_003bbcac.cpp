// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00169280(void*, int16_t*);
void FUN_003ba748(void*);
extern "C" void Auto_003bbcac(uint32_t* arg0, uint32_t* arg1, int32_t arg2, int16_t* arg3, uint32_t arg4) __asm__("Auto_003bbcac");
extern "C" void Auto_003bbcac(uint32_t* arg0, uint32_t* arg1, int32_t arg2, int16_t* arg3, uint32_t arg4) {
arg0[8] = arg4;
arg0[0] = (uint32_t)(uintptr_t)arg1;
((uint8_t*)arg0)[8] = (uint8_t)arg2;
void* obj = (void*)(uintptr_t)arg1[0];
void** vt = *(void***)obj;
void* res = ((void*(*)(void*, uint32_t, uint32_t))vt[0])(obj, 0x8A00u, 4u);
arg0[5] = (uint32_t)(uintptr_t)res;
int32_t r = FUN_00169280((void*)((uint8_t*)arg0 + 0x10), arg3);
((uint8_t*)arg0)[4] = (r >= 0) ? (uint8_t)1 : (uint8_t)0;
if (r < 0 && arg2 == 0) {
FUN_003ba748((void*)(uintptr_t)(uint32_t)r);
}
}
