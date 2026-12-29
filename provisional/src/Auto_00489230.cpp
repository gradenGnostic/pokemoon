// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00487a94(void* arg0);
extern uint32_t DAT_00489268;
extern "C" uint32_t Auto_00489230(void* arg0) __asm__("Auto_00489230");
extern "C" uint32_t Auto_00489230(void* arg0) {
if (*(uint8_t*)((uint8_t*)arg0 + 0x0c) == 0) return 0u;
uint8_t* base = *(uint8_t**)arg0;
uint32_t off = FUN_00487a94(base);
uint32_t val = *(uint32_t*)(base + off);
if (val == DAT_00489268) return 1u;
return 0u;
}
