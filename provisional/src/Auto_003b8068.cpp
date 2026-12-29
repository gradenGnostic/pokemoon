// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_003ba18c(int16_t* arg0, int32_t arg1, int32_t arg2, int32_t arg3);
void FUN_00100d0c(void* arg0, const void* arg1);
int32_t FUN_001002d8(void* arg0, int32_t arg1, const void* arg2, uint32_t arg3, uint32_t arg4);
extern const void* DAT_003b812c;
extern uint32_t* DAT_003b8130;
extern uint32_t* DAT_003b8134;
extern const void* DAT_003b8138;
extern const char DAT_003b813c[];
extern uint32_t* DAT_003b8140;
extern const void* DAT_003b8144;
extern const void** DAT_003b8148;
extern int32_t* DAT_003b814c;
extern "C" int32_t Auto_003b8068(int16_t* arg0, int32_t arg1, int32_t arg2, int32_t arg3, uint16_t* arg4, int32_t arg5) __asm__("Auto_003b8068");
extern "C" int32_t Auto_003b8068(int16_t* arg0, int32_t arg1, int32_t arg2, int32_t arg3, uint16_t* arg4, int32_t arg5) {
int32_t n = FUN_003ba18c(arg0, arg1, arg2, arg5);
FUN_00100d0c((void*)((uint8_t*)arg0 + ((uint32_t)n * 2u)), DAT_003b812c);
const void* v = (arg5 != 0) ? (const void*)(uintptr_t)(*DAT_003b8130) : (const void*)(uintptr_t)(*DAT_003b8134);
uint32_t first = (uint32_t)arg4[0] + 0x64u;
n = n + 1;
int32_t written = FUN_001002d8((void*)((uint8_t*)arg0 + ((uint32_t)n * 2u)), arg1 - n, DAT_003b8138, first, (uint32_t)(uintptr_t)v);
n = n + written;
FUN_00100d0c((void*)((uint8_t*)arg0 + ((uint32_t)n * 2u)), DAT_003b813c);
n = n + 1;
uint32_t second = (uint32_t)arg4[1] + 1u;
uint8_t* dest = (uint8_t*)arg0 + ((uint32_t)n * 2u);
int32_t written2 = FUN_001002d8((void*)dest, arg1 - n, DAT_003b8144, *DAT_003b8140, second);
FUN_00100d0c((void*)(dest + ((uint32_t)written2 * 2u)), DAT_003b8148[arg3]);
return DAT_003b814c[arg3] + written2 + n;
}
