// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00406630(uint8_t* arg0, uint32_t* arg1, void* arg2) __asm__("Auto_00406630");
extern "C" void Auto_00406630(uint8_t* arg0, uint32_t* arg1, void* arg2) {
uint8_t stackbuf[0x34];
*(uint32_t*)(stackbuf + 0x0C) = *(uint32_t*)(uintptr_t)0x004066E8;
uint32_t* r = ((uint32_t* (*)(uint8_t*, uint8_t*))(uintptr_t)0x00240C90)(stackbuf + 0x00, stackbuf + 0x0C);
if (*arg1 != *r) {
    *(uint32_t*)(stackbuf + 0x1C) = *(uint32_t*)(uintptr_t)0x004066EC;
    r = ((uint32_t* (*)(uint8_t*, uint8_t*))(uintptr_t)0x00240C90)(stackbuf + 0x10, stackbuf + 0x1C);
    if (*arg1 != *r) {
        *(uint32_t*)(stackbuf + 0x2C) = *(uint32_t*)(uintptr_t)0x004066F0;
        r = ((uint32_t* (*)(uint8_t*, uint8_t*))(uintptr_t)0x00240C90)(stackbuf + 0x20, stackbuf + 0x2C);
        if (*arg1 != *r) {
            ((void (*)(void*, uint32_t*, void*))(uintptr_t)0x003FFC10)(*(void**)(arg0 + 0x20), arg1, arg2);
            *(uint8_t*)(arg0 + 0xFD) = 1;
            return;
        }
    }
}
*(uint8_t*)(arg0 + 0xFB) = 1;
((void (*)(void*))(uintptr_t)0x00400360)(*(void**)(arg0 + 0x20));
*(uint8_t*)(arg0 + 0xFD) = 1;
return;
}
