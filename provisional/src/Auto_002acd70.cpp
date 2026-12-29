// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uintptr_t DAT_002acdfc;
extern "C" void* Auto_002acd70(void* arg0, void* arg1) __asm__("Auto_002acd70");
extern "C" void* Auto_002acd70(void* arg0, void* arg1) {
void** self = (void**)arg0;
self[0] = (void*)0;
if (arg1 != 0) {
    uint8_t* cur = (uint8_t*)*(void**)arg1;
    if (cur != 0) {
        uint8_t* found = (uint8_t*)0;
        uintptr_t r = ((uintptr_t (*)(void*))*(uintptr_t*)(*(uint8_t**)cur))((void*)cur);
        for (;;) {
            if (r == DAT_002acdfc) {
                if (cur == 0) break;
                found = cur;
                break;
            }
            r = *(uintptr_t*)(uint8_t*)r;
            if (r == 0) break;
        }
        if (found != 0) {
            self[0] = (void*)found;
            uint8_t* vt = *(uint8_t**)found;
            if (((int32_t (*)(void*))*(uintptr_t*)(vt + 0x18))((void*)found) != 0) {
                ((void (*)(void*))*(uintptr_t*)(vt + 0x1C))((void*)found);
            }
            *(void**)(found + 0x118) = (void*)self;
        }
    }
}
return (void*)self;
}
