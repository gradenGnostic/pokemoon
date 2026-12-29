// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00199344(void* arg0) __asm__("Auto_00199344");
extern "C" void* Auto_00199344(void* arg0) {
uint8_t* o = (uint8_t*)arg0;
*(uint32_t*)o = *(uint32_t*)(uintptr_t)0x00199434;
void* g2 = (void*)*(uint32_t*)(uintptr_t)0x00199438;
((void(*)(void*)) (uintptr_t)(((uint32_t**)g2)[0][2]))(g2);
uint32_t* L = (uint32_t*)*(uint32_t*)(uintptr_t)0x0019943c;
uint32_t* first = (uint32_t*)L[1];
uint32_t* tail = (uint32_t*)L[2];
uint32_t* sent = (uint32_t*)L[3];
uint32_t* cur = first;
while (cur != sent) {
  uint32_t* nxt = (uint32_t*)cur[1];
  if (cur == (uint32_t*)o) {
    uint32_t* prv = (uint32_t*)cur[2];
    if (prv) prv[1] = (uint32_t)nxt;
    if (nxt) nxt[2] = (uint32_t)prv;
    cur[1] = 0;
    cur[2] = 0;
    if (first == cur) first = nxt;
    if (tail == cur) tail = prv;
    L[4] = L[4] - 1;
  }
  cur = nxt;
}
L[1] = (uint32_t)first;
L[2] = (uint32_t)tail;
if (((uint8_t*)o)[0x50]) {
  ((void(*)(void*)) (uintptr_t)0x00198f90)(o);
}
((void(*)(void*)) (uintptr_t)(((uint32_t**)g2)[0][3]))(g2);
void* p = ((void*(*)(void*)) (uintptr_t)0x00236f84)((uint8_t*)o + 0x68);
p = ((void*(*)(void*)) (uintptr_t)0x00236f84)((uint8_t*)p - 8);
p = ((void*(*)(void*)) (uintptr_t)0x00236f84)((uint8_t*)p - 0x18);
return (void*)((uint8_t*)p - 0x48);
}
