// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0053e2a0(void*);
extern "C" void Auto_002b7548(void* arg0) __asm__("Auto_002b7548");
extern "C" void Auto_002b7548(void* arg0) {
FUN_0053e2a0(arg0);
FUN_0053e2a0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(arg0) + 0xb4));
*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(arg0) + 0x18d) = 0;
}
