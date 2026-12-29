// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0055fcf0(void*, void*);
void FUN_00240720(void*);
void FUN_00236f84(void*);
extern "C" void Auto_0055fcf0(void* arg0, void* arg1) __asm__("Auto_0055fcf0");
extern "C" void Auto_0055fcf0(void* arg0, void* arg1) {
if (arg1 == 0) return; void* node = arg1; while (node != 0) { void* right = *reinterpret_cast<void**>((uint8_t*)node + 0xc); FUN_0055fcf0(arg0, right); void* oldHead = *reinterpret_cast<void**>((uint8_t*)arg0 + 0x4); void* next = *reinterpret_cast<void**>((uint8_t*)node + 0x8); *reinterpret_cast<void**>((uint8_t*)node + 0xc) = oldHead; FUN_00240720((uint8_t*)node + 0x18); FUN_00236f84((uint8_t*)node + 0x10); *reinterpret_cast<void**>((uint8_t*)arg0 + 0x4) = node; node = next; }
}
