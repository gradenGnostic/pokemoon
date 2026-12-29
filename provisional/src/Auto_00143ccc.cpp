// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void helper_0x14446c(void*, void*, void*);
void helper_0x143d5c(void*, void*, void*, void*);
void helper_0x142364(int32_t, void*, void*, int32_t, void*);
extern "C" int32_t Auto_00143ccc(int32_t* arg0, int32_t* arg1, int32_t* arg2, int32_t arg3, int32_t* arg4) __asm__("Auto_00143ccc");
extern "C" int32_t Auto_00143ccc(int32_t* arg0, int32_t* arg1, int32_t* arg2, int32_t arg3, int32_t* arg4) {
int32_t* s = (int32_t*)arg4; if (*(int32_t*)((uint8_t*)s + 0x148) != 0) return *(int32_t*)((uint8_t*)s + 0x148); int32_t old = *(int32_t*)((uint8_t*)s + 0x08); int32_t* elem = (int32_t*)((uint8_t*)s + 0x0C + (uint32_t)old * 24); if (arg2 == 0) elem = arg1; *(int32_t*)((uint8_t*)s + 0x08) = old + 1; if (arg2 != 0) { if (arg1 == arg2) helper_0x14446c(elem, arg1, s); else helper_0x143d5c(elem, arg1, arg2, s); } helper_0x142364(0, arg0, elem, arg3, s); int32_t cnt = *(int32_t*)((uint8_t*)s + 0x08); *(int32_t*)((uint8_t*)s + 0x08) = cnt - 1; return *(int32_t*)((uint8_t*)s + 0x148);
}
