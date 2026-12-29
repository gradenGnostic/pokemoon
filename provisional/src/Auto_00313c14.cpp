// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_41edcc(uint32_t, int32_t, int32_t*);
void sub_41eb50(uint32_t, void*, int32_t*);
int32_t sub_31ef08(void*, int32_t);
extern "C" void Auto_00313c14(int32_t arg0, uint32_t arg1, int32_t arg2, void* arg3, uint32_t arg4, int32_t* arg5) __asm__("Auto_00313c14");
extern "C" void Auto_00313c14(int32_t arg0, uint32_t arg1, int32_t arg2, void* arg3, uint32_t arg4, int32_t* arg5) {
if (arg4 != 0) { sub_41edcc(arg4, *(int32_t*)((uint8_t*)(uintptr_t)arg0 + arg2 * 4 + 0x2e4), arg5); sub_41eb50(arg4, arg3, arg5); } if (*(int8_t*)((uint8_t*)(uintptr_t)arg0 + 0x18) != 0) { void* party = arg3; int32_t count = *(uint8_t*)((uint8_t*)party + 0x18); if (count > 0) { int32_t r8 = sub_31ef08(party, 0); (void)r8; } }
}
