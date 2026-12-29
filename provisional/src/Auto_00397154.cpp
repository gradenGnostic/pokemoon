// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003997a4(void* arg0);
void* FUN_00397be8(void* arg0);
void* FUN_00399664(void* arg0);
void FUN_003efbd4(void* arg0);
extern "C" void* Auto_00397154(void* arg0) __asm__("Auto_00397154");
extern "C" void* Auto_00397154(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
uint8_t* p2;
uint8_t* base;
*(uint32_t*)(p + 0x0) = 0;
*(uint8_t*)(p + 0x4) = 0;
*(uint8_t*)(p + 0x5) = (uint8_t)(*(uint8_t*)(p + 0x5) & 0xFC);
*(uint16_t*)(p + 0x6) = 1;
*(uint32_t*)(p + 0x8) = 0xFFFF;
*(uint16_t*)(p + 0xC) = 0;
FUN_003997a4(p + 0x10);
*(uint8_t*)(p + 0x504) = 0;
p2 = (uint8_t*)FUN_00397be8(p + 0x508);
base = p2 - 0x508;
*(uint32_t*)(p2 + 0x40) = 0;
FUN_00399664(base + 0x10);
*(uint32_t*)(base + 0x53C) = 0;
*(uint32_t*)(base + 0x540) = 0;
*(uint32_t*)(base + 0x544) = 0;
if (*(void**)(base + 0x548) != (void*)0) {
    /* asm contains a no-op register-clear path here; no memory side effects */
}
if (*(void**)(base + 0x548) != (void*)0) {
    void* obj = *(void**)(base + 0x548);
    FUN_003efbd4(obj);
    obj = *(void**)(p2 + 0x40);
    if (obj != (void*)0) {
        void (*fn)(void*) = (void (*)(void*))*(void**)(*(uint8_t**)obj + 4);
        fn(obj);
    }
    *(void**)(base + 0x548) = (void*)0;
}
return base;
}
