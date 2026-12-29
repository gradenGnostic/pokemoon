// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_004ab408(void* arg0);
extern "C" uint32_t Auto_00473398(void* arg0, uint32_t arg1) __asm__("Auto_00473398");
extern "C" uint32_t Auto_00473398(void* arg0, uint32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
if (arg1 >= 2) return 0;
uint8_t* slot = self + arg1 * 0x14 + 0x250;
if (slot == 0) return 0;
if (*(uint32_t*)(slot + 0x10) < 0x32u) return 0;
uint8_t* head = *(uint8_t**)slot;
uint8_t* node = *(uint8_t**)(head + 4);
while (node != head) {
    void* data = *(void**)(node + 8);
    if (sub_004ab408(data) == 0) {
        uint8_t* head2 = *(uint8_t**)slot;
        void* saved = *(void**)(node + 8);
        if (node != head2) {
            uint8_t* prev = *(uint8_t**)node;
            uint8_t* next = *(uint8_t**)(node + 4);
            *(uint8_t**)(prev + 4) = next;
            prev = *(uint8_t**)node;
            next = *(uint8_t**)(node + 4);
            *(uint8_t**)next = prev;
            *(uint8_t*)(node + 0xC) = 0;
            *(uint32_t*)node = 0;
            *(uint32_t*)(node + 4) = 0;
            *(uint32_t*)(slot + 0x10) = *(uint32_t*)(slot + 0x10) - 1;
        }
        void* cb = *(void**)(self + 0x27C);
        if (cb != 0) {
            void** vtbl = *(void***)cb;
            ((void (*)(void*, void*))vtbl[2])(cb, saved);
        }
        if (saved != 0) {
            void** vtbl2 = *(void***)saved;
            ((void (*)(void*))vtbl2[1])(saved);
        }
        return 1;
    }
    node = *(uint8_t**)(node + 4);
    head = *(uint8_t**)slot;
}
return 0;
}
