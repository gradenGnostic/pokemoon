// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001c71cc(uint32_t*, uint32_t, uint32_t, uint32_t);
void FUN_002feaa8(void*);
extern "C" void Auto_0053ffa8(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0053ffa8");
extern "C" void Auto_0053ffa8(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void* result = FUN_001c71cc(arg0, arg1, arg2, arg3); uint32_t* slot = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(result) - 8); uint32_t target = *slot; if (target != 0) { reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(target))(reinterpret_cast<void*>(slot)); return; } FUN_002feaa8(reinterpret_cast<void*>(slot));
}
