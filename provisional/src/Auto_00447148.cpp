// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00447148(void*, uint32_t*);
extern "C" void Auto_00447148(void* arg0, uint32_t* arg1) __asm__("Auto_00447148");
extern "C" void Auto_00447148(void* arg0, uint32_t* arg1) {
if (arg1 == (uint32_t*)((uint8_t*)arg0 + 0x04)) return;
sub_00447148(arg0, *(uint32_t**)((uint8_t*)arg1));
sub_00447148(arg0, *(uint32_t**)((uint8_t*)arg1 + 0x04));
reinterpret_cast<void(*)(void*, void*)>(*(uintptr_t*)((uint8_t*)arg0 + 0x20))(arg0, arg1);
}
