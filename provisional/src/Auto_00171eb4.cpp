// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_00172080(uint8_t* arg0, uint8_t** arg1, uint32_t arg2);
extern uint8_t g_00171F20[];
extern uint32_t g_00171F24;
extern "C" uint32_t Auto_00171eb4(uint32_t arg0) __asm__("Auto_00171eb4");
extern "C" uint32_t Auto_00171eb4(uint32_t arg0) {
uint8_t* node = 0;
int32_t r = FUN_00172080((uint8_t*)(uintptr_t)arg0, &node, 0);
if (r < 0) {
    return g_00171F24;
}
if (node == 0) {
    return g_00171F24;
}
uint8_t* base = (uint8_t*)(uintptr_t)arg0 + 0xB0;
*(uint32_t*)(node + 8) = *(uint32_t*)(base + 0);
*(uint32_t*)(node + 0xC) = *(uint32_t*)(base + 0) + *(uint32_t*)(base + 4);
uint8_t* tail = (uint8_t*)(uintptr_t)*(uint32_t*)(g_00171F20 + 4);
*(uint32_t*)(node + 0) = (uint32_t)(uintptr_t)tail;
*(uint32_t*)(node + 4) = 0;
*(uint32_t*)(tail + 4) = (uint32_t)(uintptr_t)node;
*(uint32_t*)(g_00171F20 + 4) = (uint32_t)(uintptr_t)node;
return 0;
}
