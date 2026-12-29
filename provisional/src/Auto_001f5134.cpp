// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_001f52a8;
extern void* PTR_001f52ac;
extern void* PTR_001f52b0;
extern uint8_t DAT_001f52b4;
int32_t FUN_002219e8(void* a0, void* a1, uint32_t a2, void* a3, uint32_t s0, void* s1, uint32_t s2, uint32_t s3, uint32_t s4);
int32_t FUN_00222b54(void* a0, void* a1, uint32_t a2, void* a3, uint32_t s0, void* s1, uint32_t s2, uint32_t s3);
void FUN_001b9e24(void* a0, void* a1);
void* FUN_00240c90(void* a0, void* a1);
void FUN_001f4f6c(void* a0, uint32_t a1, void* a2);
void FUN_002300b8(void* a0);
void* FUN_0017a570(uint32_t a0);
void FUN_001b9c80(void* a0, void* a1, void* a2);
extern "C" void Auto_001f5134(void* arg0) __asm__("Auto_001f5134");
extern "C" void Auto_001f5134(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* chain = *(uint8_t**)(*(uint8_t**)(base + 0x6c) + 0x20);
__builtin_memcpy(base + 0x168, chain + 0x20, 8);
void* p188 = base + 0x188;
uint32_t v108;
__builtin_memcpy(&v108, base + 0x108, 4);
int32_t ok;
if (v108 != 0) {
    uint32_t v104; __builtin_memcpy(&v104, base + 0x104, 4);
    uint32_t v100; __builtin_memcpy(&v100, base + 0x100, 4);
    uint32_t vfc; __builtin_memcpy(&vfc, base + 0xfc, 4);
    uint32_t v1a8; __builtin_memcpy(&v1a8, base + 0x1a8, 4);
    void* chain2 = *(uint8_t**)(*(uint8_t**)(base + 0x6c) + 0x20);
    void* a0c = *(void**)((uint8_t*)chain2 + 0x10);
    ok = FUN_002219e8(a0c, base + 0x110, v1a8, base + 0xf0, vfc, p188, v104, v100, v108);
} else {
    uint32_t v104; __builtin_memcpy(&v104, base + 0x104, 4);
    uint32_t v100; __builtin_memcpy(&v100, base + 0x100, 4);
    uint32_t vfc; __builtin_memcpy(&vfc, base + 0xfc, 4);
    uint32_t v1a8; __builtin_memcpy(&v1a8, base + 0x1a8, 4);
    void* chain2 = *(uint8_t**)(*(uint8_t**)(base + 0x6c) + 0x20);
    void* a0c = *(void**)((uint8_t*)chain2 + 0x10);
    ok = FUN_00222b54(a0c, base + 0x110, v1a8, base + 0xf0, vfc, p188, v104, v100);
}
if (ok == 0) {
    uint8_t local[16];
    void* lit = PTR_001f52a8;
    __builtin_memcpy(local + 12, &lit, sizeof(lit));
    void* r = FUN_00240c90(local, local + 12);
    FUN_001f4f6c(arg0, 3, r);
    return;
}
if (*(uint8_t*)(base + 0x120) == 1) {
    FUN_002300b8(arg0);
    void* obj = FUN_0017a570(0x10);
    if (obj != 0) {
        void* litb = PTR_001f52b0;
        __builtin_memcpy(obj, &litb, sizeof(litb));
        __builtin_memcpy((uint8_t*)obj + 4, (uint8_t*)PTR_001f52ac + 0xe0, 8);
        void* p = &DAT_001f52b4;
        __builtin_memcpy((uint8_t*)obj + 12, &p, sizeof(p));
    }
    FUN_001b9c80(arg0, base + 0x110, obj);
    return;
}
{
    uint8_t local[16];
    void* litb = PTR_001f52b0;
    __builtin_memcpy(local, &litb, sizeof(litb));
    __builtin_memcpy(local + 4, (uint8_t*)PTR_001f52ac + 0xe0, 8);
    void* p = &DAT_001f52b4;
    __builtin_memcpy(local + 12, &p, sizeof(p));
    FUN_001b9e24(arg0, local);
    return;
}
}
