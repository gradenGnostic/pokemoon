// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t PTR_002a78b0;
void FUN_002a5b6c(void*);
void FUN_002aa8b8(void*);
void* FUN_002a1900(void*);
void FUN_0030181c(void*);
extern "C" void Auto_002a77e0(void* arg0) __asm__("Auto_002a77e0");
extern "C" void Auto_002a77e0(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
*(uint32_t*)base = PTR_002a78b0;
uint32_t arr = *(uint32_t*)(base + 0xd0);
uint8_t count = *(uint8_t*)(base + 0xcd);
if (arr != 0) {
    if (count != 0) {
        uint32_t i = 0;
        do {
            uint8_t* entry = (uint8_t*)(uintptr_t)arr + (i << 3);
            uint32_t objp = *(uint32_t*)(entry + 4);
            if (objp != 0) {
                uint8_t* obj = (uint8_t*)(uintptr_t)objp;
                if ((*(uint8_t*)(obj + 0x7c) & 1u) == 0) {
                    uint32_t vptr = *(uint32_t*)obj;
                    ((void (*)(void*))(uintptr_t)(*(uint32_t*)(uintptr_t)vptr))(obj);
                    FUN_002a5b6c(obj);
                }
            }
            i++;
            *(uint32_t*)(entry + 4) = 0;
        } while (i < (uint32_t)count);
    }
    FUN_002a5b6c((void*)(uintptr_t)arr);
}
uint32_t single = *(uint32_t*)(base + 0xd4);
if (single != 0) {
    uint8_t* obj = (uint8_t*)(uintptr_t)single;
    if ((*(uint8_t*)(obj + 0x7c) & 1u) == 0) {
        uint32_t vptr = *(uint32_t*)obj;
        ((void (*)(void*))(uintptr_t)(*(uint32_t*)(uintptr_t)vptr))(obj);
        FUN_002a5b6c(obj);
        *(uint32_t*)(base + 0xd4) = 0;
    }
}
FUN_002aa8b8(base + 0xc4);
FUN_0030181c(FUN_002a1900(arg0));
}
