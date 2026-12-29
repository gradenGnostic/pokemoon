// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_4754d0(void*);
uint32_t sub_16b56c(uint32_t*);
void sub_1076a8(void*);
void sub_107730(void*);
extern "C" void Auto_00169ed0(int32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00169ed0");
extern "C" void Auto_00169ed0(int32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
if (*reinterpret_cast<int32_t*>((uint8_t*)arg0 + 4) != 0) { uint32_t tmp = sub_4754d0(arg0); sub_16b56c(&tmp); } void* vt = *reinterpret_cast<void**>(arg0); uint32_t fn = *reinterpret_cast<uint32_t*>((uint8_t*)vt + 0x34); reinterpret_cast<void(*)(void*)>((uintptr_t)fn)(arg0); void* g = *reinterpret_cast<void**>((uintptr_t)0x00169F38); void* lockObj = (uint8_t*)g + 0x30; sub_1076a8(lockObj); void* old = *reinterpret_cast<void**>((uint8_t*)g + 0x24); *reinterpret_cast<void**>(arg0) = old; *reinterpret_cast<void**>((uint8_t*)g + 0x24) = arg0; *reinterpret_cast<int32_t*>((uint8_t*)g + 0x2C) = *reinterpret_cast<int32_t*>((uint8_t*)g + 0x2C) - 1; sub_107730(lockObj);
}
