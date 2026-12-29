// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0049963c(void*, int32_t, int32_t);
void* FUN_004996b8(void*, int32_t, int32_t);
void FUN_002d97e8(void*, void*, int32_t);
void FUN_002e7918(void*, void*, int32_t);
extern "C" void* Auto_002defb8(void* arg0, void* arg1) __asm__("Auto_002defb8");
extern "C" void* Auto_002defb8(void* arg0, void* arg1) {
*(void**)((uint8_t*)arg0 + 0) = arg1;
*(void**)((uint8_t*)arg0 + 4) = FUN_0049963c(arg1, 0xd2, 0);
*(void**)((uint8_t*)arg0 + 8) = FUN_0049963c(arg1, 0xd4, 0);
void* v = FUN_004996b8(arg1, 0xda, 0);
int32_t flag;
if (*(void**)((uint8_t*)*(void**)((uint8_t*)arg1 + 0xc) + 0x70) != 0) flag = 1;
else flag = 0;
FUN_002d97e8(*(void**)((uint8_t*)arg0 + 0), *(void**)((uint8_t*)arg0 + 4), flag);
FUN_002d97e8(*(void**)((uint8_t*)arg0 + 0), *(void**)((uint8_t*)arg0 + 8), flag);
FUN_002d97e8(*(void**)((uint8_t*)arg0 + 0), v, flag);
FUN_002e7918(*(void**)*(void**)((uint8_t*)arg0 + 0), *(void**)((uint8_t*)arg0 + 4), 0x49);
return arg0;
}
