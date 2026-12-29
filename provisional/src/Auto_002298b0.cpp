// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00240ce4(void* p);
int FUN_00483fb0(void* p);
void FUN_0017c760(void* p);
int FUN_001af8b4(void* a, void* b, void* c);
void FUN_002300b8(void* p);
void* FUN_0017a570(uint32_t size);
void* FUN_001b9c80(void* a, void* b, void* c);
void* FUN_00232050(void);
void* FUN_001e12d4(void* a, void* b);
void FUN_0017c3a8(void* a, void* b);
void FUN_0017c378(void* a, void* b);
void* FUN_002300ac(void* p);
extern uint32_t DAT_002299f4;
extern uint32_t DAT_002299f8;
extern "C" void* Auto_002298b0(void* arg0, void* arg1) __asm__("Auto_002298b0");
extern "C" void* Auto_002298b0(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
FUN_00240ce4((void*)(self + 0x164));
if (FUN_00483fb0((void*)(self + 0x164)) == 0) {
    uint8_t* p190 = *(uint8_t**)(self + 0x190);
    if (*(uint32_t*)(p190 + 0x78) != 0) {
        FUN_0017c760((void*)(self + 0x80));
        uint8_t* p190b = *(uint8_t**)(self + 0x190);
        if (FUN_001af8b4((void*)p190b, (void*)(self + 0x80), *(void**)(p190b + 0x78)) != 0) {
            FUN_002300b8((void*)self);
            uint8_t* obj = (uint8_t*)FUN_0017a570(0x10u);
            if (obj != 0) {
                uint32_t* table = (uint32_t*)(uintptr_t)DAT_002299f4;
                *(uint32_t*)(obj + 0) = DAT_002299f8;
                *(uint32_t*)(obj + 4) = table[0];
                *(uint32_t*)(obj + 8) = table[1];
                *(uint32_t*)(obj + 12) = 0x002299FCu;
            }
            return FUN_001b9c80((void*)self, (void*)(self + 0x80), (void*)obj);
        }
    }
}
{
    uint8_t* tmp = (uint8_t*)FUN_00232050();
    uint8_t* r5 = (uint8_t*)FUN_001e12d4(*(void**)(tmp + 0x10), *(void**)(self + 0x68));
    if (r5 != 0) {
        if (*(uint32_t*)(self + 0x2F8) != 0) {
            FUN_00240ce4((void*)(self + 0x164));
        }
        if (FUN_00483fb0((void*)(self + 0x164)) != 0) {
            uint8_t* p190 = *(uint8_t**)(self + 0x190);
            *(uint32_t*)(*(uint8_t**)(self + 0x7C)) = *(uint32_t*)(p190 + 0x78);
            uint32_t local[3];
            local[0] = *(uint32_t*)(self + 0x164);
            local[1] = *(uint32_t*)(self + 0x168);
            local[2] = *(uint32_t*)(self + 0x16C);
            FUN_0017c3a8((void*)r5, (void*)local);
        } else {
            uint32_t local[3];
            local[0] = *(uint32_t*)(self + 0x164);
            local[1] = *(uint32_t*)(self + 0x168);
            local[2] = *(uint32_t*)(self + 0x16C);
            FUN_0017c378((void*)r5, (void*)local);
        }
    }
}
return FUN_002300ac((void*)self);
}
