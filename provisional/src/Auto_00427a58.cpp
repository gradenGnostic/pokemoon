// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003577a8(void);
void FUN_0034497c(void*, void*);
void FUN_0045f4d4(void*);
void FUN_00358200(void*);
extern "C" void Auto_00427a58(void* arg0) __asm__("Auto_00427a58");
extern "C" void Auto_00427a58(void* arg0) {
void* r5 = FUN_003577a8();
void* r1 = *(void**)((uint8_t*)arg0 + 0x28);
if (r1 != nullptr) {
    FUN_0034497c(r5, r1);
    *(void**)((uint8_t*)arg0 + 0x28) = nullptr;
}
r1 = *(void**)((uint8_t*)arg0 + 0x24);
if (r1 != nullptr) {
    FUN_0034497c(r5, r1);
    *(void**)((uint8_t*)arg0 + 0x24) = nullptr;
}
void* r0 = *(void**)((uint8_t*)arg0 + 0x38);
if (r0 != nullptr) {
    FUN_0045f4d4(r0);
    r0 = *(void**)((uint8_t*)arg0 + 0x38);
    if (r0 != nullptr) {
        reinterpret_cast<void(*)(void*)>(*((void**)r0))[1](r0);
        *(void**)((uint8_t*)arg0 + 0x38) = nullptr;
    }
}
FUN_00358200(*(void**)((uint8_t*)arg0 + 0x2c));
r0 = *(void**)((uint8_t*)arg0 + 0x44);
if (r0 != nullptr) {
    reinterpret_cast<void(*)(void*)>(*((void**)r0))[2](r0);
    *(void**)((uint8_t*)arg0 + 0x44) = nullptr;
}
r0 = *(void**)((uint8_t*)arg0 + 0x40);
if (r0 != nullptr) {
    reinterpret_cast<void(*)(void*)>(*((void**)r0))[2](r0);
    *(void**)((uint8_t*)arg0 + 0x40) = nullptr;
}
}
