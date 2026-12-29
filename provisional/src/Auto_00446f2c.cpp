// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00447070(void*);
void FUN_004470e8(void*);
extern "C" void Auto_00446f2c(void* arg0, void* arg1) __asm__("Auto_00446f2c");
extern "C" void Auto_00446f2c(void* arg0, void* arg1) {
void* self = arg0;
void* node = arg1;
void* head = (uint8_t*)self + 4;
*(void**)node = head;
*(void**)((uint8_t*)node + 4) = head;
*((uint8_t*)node + 0xC) = 1;
void* p = *(void**)((uint8_t*)self + 0x14);
if (p == head || (p != head && *(void**)p == node)) {
    *(void**)((uint8_t*)self + 0x14) = node;
}
p = *(void**)((uint8_t*)self + 0x18);
if (p == head || (p != head && *(void**)((uint8_t*)p + 4) == node)) {
    *(void**)((uint8_t*)self + 0x18) = node;
}
(*(uint32_t*)((uint8_t*)self + 0x1C))++;
void* r6 = *(void**)((uint8_t*)node + 8);
while (r6 != head) {
    void* r0 = *(void**)r6;
    void* r7 = (r0 == node) ? r6 : (uint8_t*)r6 + 4;
    FUN_00447070(r7);
    FUN_004470e8(r7);
    r6 = *(void**)((uint8_t*)r6 + 8);
}
FUN_00447070(self);
FUN_004470e8(self);
*(void**)((uint8_t*)self + 0xC) = *(void**)self;
}
