// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004349b4(uint8_t* arg0, uint32_t arg1) __asm__("_ZN8PokeTool9PokeModel16NoLoadFormChangeEh");
extern "C" void Auto_004349b4(uint8_t* arg0, uint32_t arg1) {
uint8_t* base = arg0 + 0x1000u;
if (*(uint32_t*)(base + 0x250u) == 0u) { ((void(*)(uint32_t,uint32_t,uint32_t,uint32_t))(uintptr_t)0x0035BE88u)(0u,0u,0u,0u); return; }
if (*(uint8_t*)(base + 0x22Eu) == (uint8_t)arg1) return;
for (uint32_t i = 0u; i < 3u; i++) ((void(*)(uint8_t*,uint32_t,uint32_t,uint32_t))(uintptr_t)0x00433F00u)(arg0, 0xFFFFFFFFu, i, 0u);
for (uint32_t i = 0u; i < 3u; i++) ((void(*)(uint8_t*,uint32_t,uint32_t,uint32_t))(uintptr_t)0x00433F00u)(arg0, 0xFFFFFFFFu, i + 3u, 0u);
for (uint32_t i = 0u; i < 10u; i++) ((void(*)(uint8_t*,uint32_t,uint32_t))(uintptr_t)0x004100D8u)(arg0, i + 2u, 0u);
((void(*)(uint8_t*,uint32_t,uint32_t,uint32_t))(uintptr_t)(*(uint32_t*)((uintptr_t)(*(uint32_t*)(uintptr_t)arg0) + 0x38u)))(arg0, 0u, 0u, 0x1Fu);
for (uint32_t i = 0u; i < 6u; i++) { uint32_t p = *(uint32_t*)(arg0 + 0x12F0u + i * 4u); if (p != 0u) { ((void(*)(uintptr_t))(uintptr_t)0x0030181Cu)((uintptr_t)p); *(uint32_t*)(arg0 + 0x12F0u + i * 4u) = 0u; } }
for (uint32_t i = 0u; i < 10u; i++) { uint32_t p = *(uint32_t*)(arg0 + 0x12BCu + i * 4u); if (p != 0u) { ((void(*)(uintptr_t))(uintptr_t)(*(uint32_t*)((uintptr_t)(*(uint32_t*)(uintptr_t)p) + 4u)))((uintptr_t)p); *(uint32_t*)(arg0 + 0x12BCu + i * 4u) = 0u; } }
int32_t count = *(int32_t*)(base + 0x2ACu);
for (int32_t i = 0; i < count; i++) { uint32_t arr = *(uint32_t*)(base + 0x2B0u); uint32_t p = *(uint32_t*)((uintptr_t)arr + (uintptr_t)i * 4u); if (p != 0u) { ((void(*)(uintptr_t))(uintptr_t)(*(uint32_t*)((uintptr_t)(*(uint32_t*)(uintptr_t)p) + 4u)))((uintptr_t)p); *(uint32_t*)((uintptr_t)(*(uint32_t*)(base + 0x2B0u)) + (uintptr_t)i * 4u) = 0u; } count = *(int32_t*)(base + 0x2ACu); }
uint32_t p2 = *(uint32_t*)(base + 0x2B0u);
if (p2 != 0u) { ((void(*)(uintptr_t))(uintptr_t)0x00357CD8u)((uintptr_t)p2); *(uint32_t*)(base + 0x2B0u) = 0u; }
uint32_t p3 = *(uint32_t*)(base + 0x2A8u);
if (p3 != 0u) { ((void(*)(uintptr_t))(uintptr_t)(*(uint32_t*)((uintptr_t)(*(uint32_t*)(uintptr_t)p3) + 4u)))((uintptr_t)p3); *(uint32_t*)(base + 0x2A8u) = 0u; }
uint32_t v248 = *(uint32_t*)(base + 0x248u);
uint32_t v250 = *(uint32_t*)(base + 0x250u);
*(uint32_t*)(base + 0x250u) = v248;
*(uint32_t*)(base + 0x248u) = v250;
*(uint32_t*)(base + 0x260u) = v250;
((void(*)(uint8_t*))(uintptr_t)0x00432670u)(arg0);
((void(*)(uint8_t*,uint32_t,uint32_t))(uintptr_t)0x00362344u)(arg0, *(uint32_t*)(base + 0x238u), *(uint32_t*)(base + 0x2A8u));
((void(*)(uint8_t*,uint32_t))(uintptr_t)0x0043276Cu)(arg0, 0u);
*(uint8_t*)(base + 0x22Eu) = (uint8_t)arg1;
((void(*)(uint8_t*,uint32_t,uint32_t))(uintptr_t)0x00434F28u)(arg0, 0u, 1u);
}
