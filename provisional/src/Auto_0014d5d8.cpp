// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0031f35c(void*);
void* FUN_001604e4(void*);
void* FUN_0030181c(void*);
extern "C" void Auto_0014d5d8(uint8_t* arg0) __asm__("_Z18BATTLE_SETUP_ClearP18BATTLE_SETUP_PARAM");
extern "C" void Auto_0014d5d8(uint8_t* arg0) {
uint8_t* s = arg0;
for (uint32_t i = 0; i < 4; ++i) {
    uint32_t* slot = (uint32_t*)(s + 0x7c + i * 4);
    if (*slot != 0) {
        void* p = (void*)*slot;
        void* r = FUN_0031f35c(p);
        FUN_0030181c(r);
        *slot = 0;
    }
}
for (uint32_t i = 0; i < 4; ++i) {
    uint32_t* slot = (uint32_t*)(s + 0x2e4 + i * 4);
    if (*slot != 0) {
        void* p = (void*)*slot;
        void* r = FUN_001604e4(p);
        FUN_0030181c(r);
        *slot = 0;
    }
}
for (uint32_t i = 1; i < 4; ++i) {
    uint32_t* slot = (uint32_t*)(s + 0x2cc + i * 4);
    if (*slot != 0) {
        void* obj = (void*)*slot;
        uint32_t vt = *(const uint32_t*)obj;
        ((void (*)(void*))*(const uint32_t*)(vt + 4))(obj);
        *slot = 0;
    }
}
uint32_t* slot3d0 = (uint32_t*)(s + 0x3d0);
if (*slot3d0 != 0) {
    FUN_0030181c((void*)*slot3d0);
    *slot3d0 = 0;
}
for (uint32_t i = 0; i < 4; ++i) {
    uint32_t* slot = (uint32_t*)(s + 0x340 + i * 12);
    if (*slot != 0) {
        void* obj = (void*)*slot;
        uint32_t vt = *(const uint32_t*)obj;
        ((void (*)(void*))*(const uint32_t*)(vt + 8))(obj);
        *slot = 0;
    }
}
}
