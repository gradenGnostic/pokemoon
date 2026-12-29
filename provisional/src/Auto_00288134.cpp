// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00287dc8(void* arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint32_t Auto_00288134(void* arg0, uint32_t arg1) __asm__("Auto_00288134");
extern "C" uint32_t Auto_00288134(void* arg0, uint32_t arg1) {
uint8_t* base = (uint8_t*)arg0;
uint32_t cur = *(uint32_t*)(base + 0x28);
uint32_t aligned = (cur + 3) & ~3u;
uint32_t limit = *(uint32_t*)(base + 0x2c);
uint32_t next = aligned + 0x10;
if (limit < next) return 0;
FUN_00287dc8(arg0, cur, next - cur);
*(uint32_t*)(base + 0x28) = next;
if (aligned == 0) return 0;
uint8_t* node = (uint8_t*)(uintptr_t)aligned;
*(uint32_t*)(node + 4) = cur;
*(uint32_t*)(node + 0) = arg1;
*(uint32_t*)(node + 8) = *(uint32_t*)(base + 0x2c);
*(uint32_t*)(node + 0x0c) = *(uint32_t*)(base + 0x30);
*(uint32_t*)(base + 0x30) = aligned;
return 1;
}
