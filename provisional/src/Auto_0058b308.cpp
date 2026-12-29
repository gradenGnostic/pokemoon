// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0058b308(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2) __asm__("Auto_0058b308");
extern "C" void Auto_0058b308(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2) {
uint32_t* out = arg0;
uint32_t* L = arg1;
uint32_t* nodePtr = arg2;
uint32_t sentinel = L[4];
uint32_t node = *nodePtr;
if (node == sentinel) { *out = sentinel; return; }
uint32_t* n = (uint32_t*)(uintptr_t)node;
uint32_t key = n[0];
uint32_t next = n[0];
uint32_t prev = n[1];
((uint32_t*)(uintptr_t)prev)[0] = next;
((uint32_t*)(uintptr_t)next)[1] = prev;
L[5] = L[5] - 1;
uint32_t* obj = (uint32_t*)(uintptr_t)n[2];
((void(*)(void*))obj[0])((void*)(uintptr_t)(n + 2));
uint32_t freeHead = L[1];
n[0] = freeHead;
L[1] = node;
*out = key;
}
