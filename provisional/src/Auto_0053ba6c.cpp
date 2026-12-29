// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00279364(void);
void FUN_00279374(void);
void FUN_0053BB90(void);
extern uint32_t g_word_0053BB34;
extern "C" void Auto_0053ba6c() __asm__("Auto_0053ba6c");
extern "C" void Auto_0053ba6c() {
uint32_t r5 = g_word_0053BB34; uint32_t r4 = *(uint32_t*)(uintptr_t)(r5 + 0xA0); uint32_t idx = *(uint32_t*)(uintptr_t)(r4 + 0x28); uint32_t base = *(uint32_t*)(uintptr_t)(r4 + 0x18); uint32_t entry = base + ((idx * 7u) * 4u); FUN_00279364(); idx = *(uint32_t*)(uintptr_t)(r4 + 0x28) + 1u; *(uint32_t*)(uintptr_t)(r4 + 0x28) = idx; uint32_t cb = *(uint32_t*)(uintptr_t)(r4 + 0x38); uint32_t cbArg = 0; uint32_t cbToCall = 0; if (cb != 0) { uint8_t b1 = *(uint8_t*)(uintptr_t)(entry + 1); if (b1 != 0) { cbToCall = cb; cbArg = idx; } else { uint32_t limit = *(uint32_t*)(uintptr_t)(r4 + 0x20); if (idx == limit && *(uint8_t*)(uintptr_t)(r4 + 0x3C) != 0) { cbToCall = cb; cbArg = idx; } } } uint8_t b2 = *(uint8_t*)(uintptr_t)(entry + 2); if (b2 != 0) { *(uint8_t*)(uintptr_t)(r5 + 0x12) = 0; *(uint8_t*)(uintptr_t)(r5 + 0x18) = 0; *(uint8_t*)(uintptr_t)(r5 + 0x11) = 0; FUN_00279374(); if (cbToCall != 0) { ((void (*)(uint32_t))(uintptr_t)cbToCall)(cbArg); return; } return; } uint32_t limit2 = *(uint32_t*)(uintptr_t)(r4 + 0x20); if (idx >= limit2) { *(uint8_t*)(uintptr_t)(r5 + 0x11) = 0; } else { FUN_0053BB90(); } FUN_00279374(); if (cbToCall != 0) { ((void (*)(uint32_t))(uintptr_t)cbToCall)(cbArg); return; } return;
}
