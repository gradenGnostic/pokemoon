// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00223ba4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00223ba4");
extern "C" void* Auto_00223ba4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void* self = reinterpret_cast<void*(*)(void*, uint32_t, void*)>(0x1B9E64)(arg0, 2, (void*)&arg3);
void* g0 = *reinterpret_cast<void**>(0xC7C);
*(void**)self = g0;
uint8_t* b = (uint8_t*)self + 0x68;
*(void**)b = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(g0) + 0x4C);
*(uint32_t*)(b + 4) = 0;
*(uint32_t*)((uint8_t*)self + 0x70) = 0;
*(uint32_t*)((uint8_t*)self + 0x74) = 0;
*(uint32_t*)((uint8_t*)self + 0x78) = 0;
reinterpret_cast<void(*)(void*, void*)>(0x236ED4)((uint8_t*)self + 0x7C, *reinterpret_cast<void**>(0xC80));
*(uint32_t*)((uint8_t*)self + 0x84) = 0;
*(uint32_t*)((uint8_t*)self + 0x88) = 0;
reinterpret_cast<void(*)(void*, uint32_t)>(0x1E82F0)((uint8_t*)self + 0x90, 0);
*(uint32_t*)((uint8_t*)self + 0x108) = 0;
*(uint32_t*)((uint8_t*)self + 0x110) = 0;
*(uint32_t*)((uint8_t*)self + 0x114) = 0;
*(uint32_t*)((uint8_t*)self + 0x118) = 0;
*(uint32_t*)((uint8_t*)self + 0x11C) = 0;
*(uint32_t*)((uint8_t*)self + 0x120) = 0;
*(void**)((uint8_t*)self + 0x124) = *reinterpret_cast<void**>(0xC84);
*((uint8_t*)self + 0x128) = 0;
reinterpret_cast<void(*)(void*)>(0x236F28)((uint8_t*)self + 0x12C);
reinterpret_cast<void(*)(void*)>(0x236F28)((uint8_t*)self + 0x134);
reinterpret_cast<void(*)(void*)>(0x236F28)((uint8_t*)self + 0x13C);
reinterpret_cast<void(*)(void*, uint32_t)>(0x5559C0)((uint8_t*)self + 0x144, 0);
*(uint32_t*)((uint8_t*)self + 0x150) = 0;
*(void**)((uint8_t*)self + 0x124) = *reinterpret_cast<void**>(0xC88);
*(uint32_t*)((uint8_t*)self + 0x154) = 0;
*(uint32_t*)((uint8_t*)self + 0x158) = 0;
*(uint32_t*)((uint8_t*)self + 0x15C) = 0;
*((uint8_t*)self + 0x160) = 0;
*((uint8_t*)self + 0x161) = 0;
*(uint32_t*)((uint8_t*)self + 0x164) = 0;
*((uint8_t*)self + 0x168) = 0;
return self;
}
