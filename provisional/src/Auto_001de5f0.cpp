// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001de6bc;
void* FUN_00561270(void*,void*,void*,void*);
void FUN_00190d74(void*);
void* FUN_00236f84(void*);
extern "C" void* Auto_001de5f0(uint32_t* arg0) __asm__("Auto_001de5f0");
extern "C" void* Auto_001de5f0(uint32_t* arg0) {
uint8_t* base = (uint8_t*)arg0;
*(uint32_t*)base = DAT_001de6bc;
uint8_t* r4 = base + 0x3c;
void* node = *(void**)(r4 + 0x10);
if (node) {
    void* s0 = *(void**)((uint8_t*)node + 8);
    void* s1 = node;
    void* s2 = 0;
    FUN_00561270(&s2, r4, &s0, &s1);
    void* node2 = *(void**)(r4 + 0x10);
    void* prev = *(void**)(r4 + 4);
    *(void**)((uint8_t*)node2 + 0xc) = prev;
    *(void**)(r4 + 4) = node2;
}
void* head = *(void**)r4;
while (head) {
    void* next = *(void**)head;
    *(void**)r4 = next;
    void* payload = *(void**)((uint8_t*)head + 8);
    FUN_00190d74(payload);
    FUN_00190d74(head);
    head = *(void**)r4;
}
void* r0 = (uint8_t*)r4 - 0xc;
r0 = FUN_00236f84(r0);
r0 = (uint8_t*)r0 - 0x10;
r0 = FUN_00236f84(r0);
r0 = (uint8_t*)r0 - 0xc;
r0 = FUN_00236f84(r0);
r0 = (uint8_t*)r0 - 0x8;
r0 = FUN_00236f84(r0);
r0 = (uint8_t*)r0 - 0x8;
r0 = FUN_00236f84(r0);
r0 = (uint8_t*)r0 - 0x4;
return r0;
}
