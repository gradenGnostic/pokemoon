// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_004200d8(void* arg0, uint32_t arg1) __asm__("Auto_004200d8");
extern "C" uint32_t Auto_004200d8(void* arg0, uint32_t arg1) {
uint8_t *base = (uint8_t *)arg0;
uint32_t param2 = arg1;
uint32_t r6 = *(uint32_t *)(base + 0x20);
uint32_t t = ((uint32_t (*)(uint32_t))(uintptr_t)0x003F0BB8u)(r6);
uint32_t obj = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x00105500u)(0xFCu, t);
uint8_t *p = (uint8_t *)0;
if (obj != 0u) {
    uint32_t t2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x003F0BB8u)(r6);
    uint32_t inited = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x00421A70u)(obj, t2);
    uint32_t lit1 = *(uint32_t *)(uintptr_t)0x00420204u;
    uint32_t lit2 = *(uint32_t *)(uintptr_t)0x00420208u;
    *(uint32_t *)(uintptr_t)inited = lit1;
    *(uint32_t *)(uintptr_t)(inited + 0x20u) = lit1 + 0x3Cu;
    *(uint32_t *)(uintptr_t)(inited + 0x18u) = lit1 + 0x30u;
    uint32_t r = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x00100050u)(inited + 0x2Cu, lit2, 0x10u, 8u);
    p = (uint8_t *)(uintptr_t)(r - 4u);
    ((void (*)(uint32_t, uint32_t))(uintptr_t)0x002FE954u)((uint32_t)(uintptr_t)p, 0x80u);
    *(uint32_t *)(p + 0x84u) = 0u;
    *(uint8_t *)(p + 0x90u) = 1u;
    *(uint8_t *)(p + 0x91u) = 1u;
    *(uint32_t *)(p + 0x94u) = 0u;
    *(uint32_t *)(p + 0x88u) = 0x00FFFFFFu;
    *(uint32_t *)(p + 0x8Cu) = 0xFFFFFFFFu;
    *(uint8_t *)(p + 0x00u) = 1u;
    *(uint8_t *)(p + 0x98u) = 5u;
    *(uint32_t *)(p + 0x9Cu) = 0x00FFFFFFu;
    p = p - 0x28u;
    *(uint8_t *)(p + 0xE8u) = 0u;
    *(uint32_t *)(p + 0xECu) = 0u;
    *(uint32_t *)(p + 0xF0u) = 0u;
    *(uint8_t *)(p + 0xF4u) = 0u;
    *(uint32_t *)(p + 0x24u) = 0u;
    *(uint32_t *)(p + 0xC8u) = 0u;
    *(uint32_t *)(p + 0xCCu) = 0u;
    *(uint32_t *)(p + 0xF8u) = 6u;
}
uint32_t result = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x003F0C08u)(r6, (uint32_t)(uintptr_t)p);
if (param2 == 0u) {
    result = 0u;
}
*(uint32_t *)((uint8_t *)p + 0xC8u) = param2;
return result;
}
