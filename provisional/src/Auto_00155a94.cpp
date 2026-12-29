// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_00443cf4(void* arg0);
void FUN_00443ce4(void* arg0, void* arg1);
void FUN_0031f1e8(void* arg0, void* arg1);
extern "C" uint32_t Auto_00155a94(uint8_t* arg0, int32_t arg1, uint8_t* arg2, void* arg3) __asm__("Auto_00155a94");
extern "C" uint32_t Auto_00155a94(uint8_t* arg0, int32_t arg1, uint8_t* arg2, void* arg3) {
uint8_t* base = (uint8_t*)arg0;
if (*(base + 0x67) != 1) {
    return 0;
}
uint32_t entry = *(uint32_t*)(base + 0x2CC + ((uint32_t)arg1) * 4);
*(uint32_t*)(base + 0x2C) = (entry != 0) ? 0xBU : 7U;
if (arg1 == 0) {
    uintptr_t p2cc = (uintptr_t)*(uint32_t*)(base + 0x2CC);
    if (p2cc != 0) {
        uintptr_t p2d0 = (uintptr_t)*(uint32_t*)(base + 0x2D0);
        if (p2d0 == 0) {
            p2d0 = (uintptr_t)FUN_00105500(0xD0U, arg3);
            if (p2d0 != 0) {
                p2d0 = (uintptr_t)FUN_00443cf4((void*)p2d0);
            }
            *(uint32_t*)(base + 0x2D0) = (uint32_t)p2d0;
        }
        FUN_00443ce4((void*)p2d0, (void*)(uintptr_t)*(uint32_t*)(base + 0x2CC));
    } else {
        uint32_t p2e8 = *(uint32_t*)(base + 0x2E8);
        if (p2e8 == 0) {
            return 0;
        }
        uint32_t p2e4 = *(uint32_t*)(base + 0x2E4);
        *(uint32_t*)(base + 0x2E4) = p2e8;
        *(uint32_t*)(base + 0x2E8) = p2e4;
    }
    uintptr_t v7c = (uintptr_t)*(uint32_t*)(base + 0x7C);
    if (v7c == 0) {
        return 0;
    }
    uintptr_t v80 = (uintptr_t)*(uint32_t*)(base + 0x80);
    if (v80 == 0) {
        return 0;
    }
    FUN_0031f1e8((void*)v80, (void*)v7c);
}
uintptr_t p2cc2 = (uintptr_t)*(uint32_t*)(base + 0x2CC);
if (p2cc2 == 0) {
    return 0;
}
FUN_00443ce4((void*)p2cc2, (void*)(uintptr_t)(*(uint32_t*)((uint8_t*)arg2 + 4) + 0xEA0U));
FUN_0031f1e8((void*)(uintptr_t)*(uint32_t*)(base + 0x7C), (void*)(uintptr_t)*(uint32_t*)((uint8_t*)arg2 + 0x0C));
*(base + 0x66) = 0;
*(base + 0x00) = 2;
*(base + 0x67) = 2;
return 1;
}
