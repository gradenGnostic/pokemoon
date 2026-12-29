// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001d9bd8(uint8_t* arg0) __asm__("Auto_001d9bd8");
extern "C" void Auto_001d9bd8(uint8_t* arg0) {
uint8_t* v0 = arg0;
*(uint32_t*)v0 = *(uint32_t*)(uintptr_t)0x001D9CC8u;
uint32_t v1 = *(uint32_t*)(v0 + 0x20);
if (v1 != 0) {
  ((void (*)(uint32_t))(uintptr_t)(*(uint32_t*)((uintptr_t)(*(uint32_t*)(uintptr_t)v1) + 0xCu)))(v1);
  *(uint32_t*)(v0 + 0x20) = 0;
}
uint32_t v2 = *(uint32_t*)(v0 + 0x30);
uint8_t* v3 = v0 + 0x28;
if (v2 != 0) {
  ((void (*)(uint32_t))(uintptr_t)(*(uint32_t*)((uintptr_t)(*(uint32_t*)(uintptr_t)v2) + 0xCu)))(v2);
  uint32_t v4 = *(uint32_t*)(v3 + 8);
  ((void (*)(uint32_t))(uintptr_t)(*(uint32_t*)((uintptr_t)(*(uint32_t*)(uintptr_t)v4) + 0x14u)))(v4);
  uint32_t v5 = *(uint32_t*)(v3 + 8);
  ((void (*)(uint32_t))(uintptr_t)(*(uint32_t*)((uintptr_t)(*(uint32_t*)(uintptr_t)v5) + 0x1Cu)))(v5);
}
*(uint32_t*)(v3 + 8) = 0;
*(uint32_t*)(v3 + 0) = *(uint32_t*)(uintptr_t)0x001D9CCCu;
*(uint32_t*)(v3 + 4) = 0;
*(uint32_t*)(v0 + 0x34) = *(uint32_t*)(uintptr_t)0x001D9CD0u;
uint8_t* v6 = ((uint8_t* (*)(uint8_t*))(uintptr_t)0x0017B9DCu)(v0 + 0x38);
v6 = v6 - 0x10;
uint8_t* v7 = v6 - 0x28;
*(uint32_t*)(v7 + 0x10) = *(uint32_t*)(uintptr_t)0x001D9CD4u;
uint32_t v8 = *(uint32_t*)(v7 + 0x20);
if (v8 != 0) {
  ((void (*)(uint32_t))(uintptr_t)(*(uint32_t*)((uintptr_t)(*(uint32_t*)(uintptr_t)v8) + 0xCu)))(v8);
  *(uint32_t*)(v7 + 0x20) = 0;
}
uint32_t v9 = *(uint32_t*)(v7 + 0x24);
if (v9 != 0) {
  ((void (*)(uint32_t))(uintptr_t)(*(uint32_t*)((uintptr_t)(*(uint32_t*)(uintptr_t)v9) + 4u)))(v9);
}
uint8_t* v10 = ((uint8_t* (*)(uint8_t*))(uintptr_t)0x0019D754u)(v7 + 0x10);
((void (*)(uint8_t*))(uintptr_t)0x0019D754u)(v10 - 0x10);
}
