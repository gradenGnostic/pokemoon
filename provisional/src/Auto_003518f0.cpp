// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001074bc(uint32_t a0, uint32_t a1, uint32_t a2);
void* FUN_004b4968(uint32_t size, void* ctx);
void* FUN_00105500(uint32_t size, void* ctx);
void* FUN_0029e2bc(void* p);
void* FUN_002a034c(void* p);
void* FUN_0035be88(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
extern "C" void* Auto_003518f0(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_003518f0");
extern "C" void* Auto_003518f0(void* arg0, void* arg1, uint32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
uint32_t count = arg2;
if (count == 0) {
    FUN_001074bc(0, 0, 0);
}
void* existing = *(void**)(self + 4);
if (existing != 0) {
    return FUN_0035be88(0, 0, 0, 0);
}
void* buf = FUN_004b4968(count << 5, arg1);
*(void**)(self + 4) = buf;
*(uint16_t*)(self + 8) = (uint16_t)count;
*(uint16_t*)(self + 10) = 0;
if ((uint16_t)count != 0) {
    uint16_t i = 0;
    do {
        uint8_t* elem = (uint8_t*)buf + ((uint32_t)i << 5);
        *(uint32_t*)(elem + 0) = 0;
        *(uint32_t*)(elem + 4) = 0;
        *(uint32_t*)(elem + 8) = 0;
        *(uint32_t*)(elem + 12) = 0;
        void* obj = FUN_00105500(0x64u, arg1);
        if (obj != 0) {
            *(uint32_t*)obj = 0;
            uint8_t* p = (uint8_t*)obj + 4;
            *(uint32_t*)p = 0;
            void* q = FUN_0029e2bc((void*)(p + 4));
            obj = (void*)((uint8_t*)q - 8);
        }
        *(void**)(elem + 0x10) = obj;
        *(uint32_t*)(elem + 0x14) = 0;
        *(uint32_t*)(elem + 0x18) = 0;
        *(uint16_t*)(elem + 0x1c) = 0;
        *(uint16_t*)(elem + 0x1e) = 0;
        i = (uint16_t)(i + 1);
    } while (i < *(uint16_t*)(self + 8));
}
void* obj2 = FUN_00105500(0x28u, arg1);
if (obj2 != 0) {
    obj2 = FUN_002a034c(obj2);
}
*(void**)(self + 0) = obj2;
return obj2;
}
