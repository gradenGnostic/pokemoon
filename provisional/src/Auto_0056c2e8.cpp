// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0056c2e8(void*, void*);
extern "C" void Auto_0056c2e8(void* arg0, void* arg1) __asm__("Auto_0056c2e8");
extern "C" void Auto_0056c2e8(void* arg0, void* arg1) {
if (arg1 == 0) return; void* node = arg1; while (node != 0) { void* right = *reinterpret_cast<void**>((uint8_t*)node + 0xc); FUN_0056c2e8(arg0, right); void* oldHead = *reinterpret_cast<void**>((uint8_t*)arg0 + 0x4); void* next = *reinterpret_cast<void**>((uint8_t*)node + 0x8); *reinterpret_cast<void**>((uint8_t*)node + 0xc) = oldHead; *reinterpret_cast<void**>((uint8_t*)arg0 + 0x4) = node; node = next; }
}
