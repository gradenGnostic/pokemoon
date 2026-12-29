// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001a14fc(void*, int32_t);
void* FUN_0017a570(uint32_t);
uint32_t FUN_00543010(void*);
void FUN_001824ac(void*, uint32_t, uint32_t, uint32_t);
void FUN_001c8fe8(void*, int32_t, void*);
uint32_t* FUN_0021d9a0(uint32_t*, int32_t);
extern "C" uint32_t* Auto_0021d9a0(uint32_t* arg0, int32_t arg1) __asm__("Auto_0021d9a0");
extern "C" uint32_t* Auto_0021d9a0(uint32_t* arg0, int32_t arg1) {
uint32_t* r5 = (uint32_t*)FUN_001a14fc(arg0, 1);
int32_t r4 = arg1;
*r5 = *(uint32_t*)0x0021DA74U;
if (r4 != 0) {
    *(uint16_t*)((uint8_t*)r5 + 0x20) = (uint16_t)r4;
    void* r6 = (void*)0;
    void* mem = FUN_0017a570(0x44U);
    if (mem != (void*)0) r6 = FUN_0021d9a0((uint32_t*)mem, 0);
    uint32_t idx = 0U;
    if (*(uint8_t*)0x0021DA78U != 0U) idx = FUN_00543010(*(void**)0x0021DA7CU);
    uint32_t* base = (uint32_t*)0x0021DA80U;
    uint32_t* target = (uint32_t*)0;
    if (idx == 0U) {
        target = (uint32_t*)((uint8_t*)base + 4);
    } else {
        uint32_t* vec = *(uint32_t**)((uint8_t*)base + 0x48);
        uint32_t* begin = (uint32_t*)*vec;
        uint32_t* end = (uint32_t*)*(vec + 1);
        if (idx < (uint32_t)(end - begin)) {
            target = (uint32_t*)begin[idx];
        } else {
            FUN_001824ac((void*)*(uint32_t*)0x0021DA84U, 0x48U, 0xE0000003U, 0U);
            uintptr_t t = ~(uintptr_t)0;
            t = *(uint32_t*)(t + 0xC);
            FUN_001c8fe8((void*)*(uint32_t*)(t + 0xC), r4, r6);
            return r5;
        }
    }
    uint32_t* q = (uint32_t*)*(uint32_t*)((uint8_t*)target + 0x34);
    void* finalptr;
    if (q == (uint32_t*)0) {
        finalptr = (void*)*(uint32_t*)0x0000000CU;
    } else {
        uintptr_t t = ~(uintptr_t)0;
        t = *(uint32_t*)(t + 0xC);
        finalptr = (void*)*(uint32_t*)(t + 0xC);
    }
    FUN_001c8fe8(finalptr, r4, r6);
}
return r5;
}
