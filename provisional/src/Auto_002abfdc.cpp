// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002ab2ac(void* arg0, void* arg1);
void FUN_002ab244(void* arg0);
void FUN_002ab044(void* arg0);
extern void* DAT_002ac070;
extern "C" void Auto_002abfdc(void* arg0) __asm__("Auto_002abfdc");
extern "C" void Auto_002abfdc(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
if (*(uint8_t*)(self + 0x86) != 0) {
    return;
}
void* fp = DAT_002ac070;
for (int32_t i = 0; i < 4; i++) {
    uint8_t* head = self + i * 16 + 0x0C;
    uint8_t* cur = *(uint8_t**)head;
    while (cur != head) {
        uint8_t* next = *(uint8_t**)cur;
        void* local = (void*)0;
        FUN_002ab2ac(&local, cur - 0x110);
        ((void (*)(void*, void*))fp)(&local, fp);
        FUN_002ab244(&local);
        cur = next;
    }
}
FUN_002ab044(self);
*(uint8_t*)(self + 0x86) = 1;
*(uint8_t*)(self + 0x85) = 0;
*(uint32_t*)(self + 0x60) = 0;
*(uint32_t*)(self + 0x64) = 0;
}
