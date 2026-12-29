// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_105500(uint32_t);
void* sub_339994(void*);
extern "C" int32_t Auto_0042fc30(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_0042fc30");
extern "C" int32_t Auto_0042fc30(uint32_t* arg0, uint32_t* arg1) {
(void)arg1;
uint32_t* self = (uint32_t*)arg0;
uint32_t* p = (uint32_t*)sub_105500(0x24u);
if (p) p = (uint32_t*)sub_339994(p);
p[8] = self[10];
uint32_t* cur = (uint32_t*)self[16];
uint32_t* nxt = (uint32_t*)cur[2];
uint32_t* firstNode = (uint32_t*)cur[0];
if (firstNode) firstNode[0] = 0u;
firstNode = (uint32_t*)cur[0];
firstNode[0] = (uint32_t)p;
cur[2] = 0u;
cur[1] = 0u;
cur[3] = self[18];
if (self[17]) {
    uint32_t* oldTail = (uint32_t*)self[17];
    oldTail[1] = (uint32_t)cur;
    cur[2] = (uint32_t)oldTail;
}
self[17] = (uint32_t)cur;
uint32_t* arr = (uint32_t*)self[14];
arr[self[18]] = (uint32_t)cur;
self[16] = (uint32_t)nxt;
uint32_t idx = self[18];
self[18] = idx + 1u;
if (nxt) nxt[1] = 0u;
return (int32_t)(uintptr_t)p;
}
