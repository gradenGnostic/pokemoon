// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001f669c(uint8_t* arg0, uint32_t arg1) __asm__("Auto_001f669c");
extern "C" uint32_t Auto_001f669c(uint8_t* arg0, uint32_t arg1) {
uint8_t* lock = arg0 + 4;
uint8_t** vtbl = *(uint8_t***)lock;
void (*lock_fn)(void*) = (void (*)(void*))*(void**)(vtbl + 2);
void (*unlock_fn)(void*) = (void (*)(void*))*(void**)(vtbl + 3);
uint8_t* list = arg0 + 0x2c;
uint8_t* sentinel = *(uint8_t**)(list + 0x10);
uint8_t* it;
lock_fn(lock);
it = *(uint8_t**)sentinel;
while (it != sentinel) {
    uint8_t* next = *(uint8_t**)it;
    if (*(uint32_t*)(it + 8) == arg1) {
        uint8_t* cur_sentinel = *(uint8_t**)(list + 0x10);
        if (it != cur_sentinel) {
            uint8_t* prev = *(uint8_t**)(it + 4);
            *(uint8_t**)prev = next;
            *(uint8_t**)(next + 4) = prev;
            *(uint32_t*)(list + 0x14) = *(uint32_t*)(list + 0x14) - 1;
            *(uint32_t*)it = *(uint32_t*)(list + 4);
            *(uint32_t*)(list + 4) = (uint32_t)(uintptr_t)it;
        }
    }
    it = next;
}
unlock_fn(lock);
return 1;
}
