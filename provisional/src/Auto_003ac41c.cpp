// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003ac4d4;
extern void FUN_001076a8(void* arg0);
extern uint32_t FUN_0048bc1c(void* arg0);
extern void FUN_00107730(void* arg0);
extern void* FUN_004b4968(uint32_t arg0, void* arg1);
extern "C" void* Auto_003ac41c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003ac41c");
extern "C" void* Auto_003ac41c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* p4 = (uint8_t*)(uintptr_t)arg3;
*(uint32_t*)(self + 0x00) = DAT_003ac4d4;
*(uint32_t*)(self + 0x0c) = 0;
*(uint32_t*)(self + 0x08) = arg3;
*(uint32_t*)(self + 0x14) = 0xFFFFFFFFu;
*(uint32_t*)(self + 0x04) = arg2;
*(uint32_t*)(self + 0x10) = 0;
FUN_001076a8((void*)(p4 + 0x10));
uint32_t v = FUN_0048bc1c((void*)(p4 + 0x1c));
FUN_00107730((void*)(p4 + 0x10));
void* alloc = FUN_004b4968(0x60u, arg1);
*(void**)(self + 0x0c) = alloc;
for (uint32_t i = 0; i < 6; i++) {
    uint8_t* e = (uint8_t*)alloc + i * 0x10;
    *(uint32_t*)(e + 0x00) = 0;
    *(uint32_t*)(e + 0x08) = v;
    *(uint32_t*)(e + 0x04) = 0;
    *(uint32_t*)(e + 0x0c) = v;
}
return arg0;
}
