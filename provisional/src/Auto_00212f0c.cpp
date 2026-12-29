// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void* arg0);
void FUN_002370ac(void* arg0, uint32_t arg1);
void FUN_0023704c(uint32_t arg0, const void* arg1);
int32_t FUN_001173e0(const void* arg0, const void* arg1, uint32_t arg2);
void FUN_00236fcc(uint32_t arg0, const void* arg1);
void FUN_001b9e24(void* arg0, const void* arg1);
void FUN_00240c5c(void* arg0, const void* arg1);
extern const void* PTR_00213054;
extern uint8_t* PTR_00213058;
extern uint8_t* PTR_0021305c;
extern void* PTR_00213060;
extern const void* PTR_00213064;
extern void* PTR_00213068;
extern "C" void Auto_00212f0c(void* arg0, void* arg1, uint32_t arg2, int32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) __asm__("Auto_00212f0c");
extern "C" void Auto_00212f0c(void* arg0, void* arg1, uint32_t arg2, int32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) {
void* t = FUN_00232050(arg0);
uintptr_t base_val = 0;
if (t != 0) {
    base_val = (uintptr_t)*(uint32_t*)((uint8_t*)t + 12);
}
uint8_t* r5 = (uint8_t*)(uintptr_t)(base_val + 0x50);
uint32_t vptr = *(uint32_t*)r5;
((void (*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)vptr + 8))(r5);

*(uint32_t*)((uint8_t*)arg1 + 0x68) = arg2;
*(int32_t*)((uint8_t*)arg1 + 0x6c) = arg3;
FUN_002370ac((void*)((uint8_t*)arg1 + 0x70), arg4);

*(uint32_t*)((uint8_t*)arg1 + 0x78) = arg6;
FUN_0023704c(arg5, PTR_00213054);

uint32_t cmp_val = *(uint32_t*)(PTR_00213058 + 0x18);
struct { void* p0; uint32_t p1; uint32_t p2; void* p3; } tmp;

if (cmp_val == (uint32_t)arg3 && FUN_001173e0(PTR_00213064, PTR_0021305c + 0x218, 0x40) != 0) {
    FUN_00236fcc(*(uint32_t*)((uint8_t*)arg1 + 0x78), PTR_00213064);
    tmp.p0 = PTR_00213060;
    tmp.p1 = *(uint32_t*)(PTR_0021305c + 0x90);
    tmp.p2 = *(uint32_t*)(PTR_0021305c + 0x94);
    tmp.p3 = (void*)(PTR_0021305c + 0x3a8);
    FUN_001b9e24(arg1, &tmp);
} else {
    tmp.p0 = PTR_00213060;
    tmp.p1 = *(uint32_t*)(PTR_0021305c + 0x98);
    tmp.p2 = *(uint32_t*)(PTR_0021305c + 0x9c);
    tmp.p3 = PTR_00213068;
    FUN_001b9e24(arg1, &tmp);
}

uint8_t flag = 1;
FUN_00240c5c(arg0, &flag);
vptr = *(uint32_t*)r5;
((void (*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)vptr + 12))(r5);
}
