// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001b710c(uint32_t* arg0) __asm__("Auto_001b710c");
extern "C" void Auto_001b710c(uint32_t* arg0) {
uint32_t* base = arg0;
uint32_t vt = *(uint32_t*)(uintptr_t)0x001B71A4;
*base = vt;
uint8_t* r4 = (uint8_t*)base + 0x28;
uint32_t* node = *(uint32_t**)(r4 + 0x10);
if (node) {
uint32_t localOut = 0;
uint32_t localHead = (uint32_t)(uintptr_t)node[2];
uint32_t localNode = (uint32_t)(uintptr_t)node;
((void(*)(void*,void*,void*,void*))(uintptr_t)0x00575B08)(&localOut,(void*)r4,&localHead,&localNode);
node = *(uint32_t**)(r4 + 0x10);
uint32_t old = *(uint32_t*)(r4 + 0x04);
node[3] = old;
*(uint32_t*)(r4 + 0x04) = (uint32_t)(uintptr_t)node;
}
uint32_t* head = *(uint32_t**)r4;
while (head) {
uint32_t* cur = head;
head = *(uint32_t**)cur;
*(uint32_t**)r4 = head;
((void(*)(void*))(uintptr_t)0x00190D74)((void*)(uintptr_t)cur[2]);
((void(*)(void*))(uintptr_t)0x00190D74)((void*)(uintptr_t)cur);
head = *(uint32_t**)r4;
}
((void(*)(uint32_t*))(uintptr_t)0x00248AC0)(base);
}
