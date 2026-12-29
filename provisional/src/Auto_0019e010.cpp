// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void* arg0);
void FUN_0055d37c(void* arg0, void* arg1, void* arg2);
extern "C" void Auto_0019e010(void* arg0) __asm__("Auto_0019e010");
extern "C" void Auto_0019e010(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* r0v = FUN_00232050((void*)self);
uint8_t* base = (r0v != 0) ? *(uint8_t**)((uint8_t*)r0v + 0xC) : (uint8_t*)0;
uint8_t* obj = base + 0x50;
uint8_t* vptr = *(uint8_t**)obj;
((void (*)(void*))*(void**)(vptr + 8))((void*)obj);
uint8_t* head = *(uint8_t**)(self + 0x14);
uint8_t* node = *(uint8_t**)(head + 8);
while (node != head) {
    uint8_t* old = node;
    uint8_t* payload = *(uint8_t**)(node + 0x18);
    uint32_t rc = __sync_sub_and_fetch((uint32_t*)(payload + 4), 1);
    if (rc == 0) {
        if (*(uint8_t*)(payload + 8) == 0) {
            *(uint8_t*)(payload + 8) = 1;
            uint8_t* pv = *(uint8_t**)payload;
            ((void (*)(void*))*(void**)(pv + 4))((void*)payload);
        }
    }
    uint8_t* right = *(uint8_t**)(node + 0xC);
    uint8_t* next;
    if (right != 0) {
        next = right;
        uint8_t* left;
        while ((left = *(uint8_t**)(next + 8)) != 0) {
            next = left;
        }
    } else {
        uint8_t* y = *(uint8_t**)(node + 4);
        uint8_t* x = node;
        while (x == *(uint8_t**)(y + 0xC)) {
            x = y;
            y = *(uint8_t**)(y + 4);
        }
        if (*(uint8_t**)(x + 0xC) != y) {
            next = y;
        } else {
            next = x;
        }
    }
    void* tmp[2];
    tmp[0] = (void*)old;
    FUN_0055d37c((void*)&tmp[1], (void*)((uint8_t*)arg0 + 4), (void*)&tmp[0]);
    head = *(uint8_t**)((uint8_t*)arg0 + 0x14);
    node = next;
}
uint16_t v = *(uint16_t*)((uint8_t*)arg0 + 0x28);
*(uint16_t*)((uint8_t*)arg0 + 0x30) = v;
*(uint16_t*)((uint8_t*)arg0 + 0x38) = v;
*(uint32_t*)((uint8_t*)arg0 + 0x3C) = 0;
uint8_t* vptr2 = *(uint8_t**)obj;
((void (*)(void*))*(void**)(vptr2 + 0xC))((void*)obj);
}
