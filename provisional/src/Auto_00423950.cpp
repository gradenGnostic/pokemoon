// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003f0bb8(void* arg0);
void* FUN_00105500(uint32_t arg0, uint32_t arg1);
void* FUN_003f467c(void* arg0, uint32_t arg1);
void FUN_003f0c08(void* arg0, void* arg1);
extern uint32_t DAT_004239f8;
extern "C" uint32_t Auto_00423950(void* arg0, void* arg1) __asm__("Auto_00423950");
extern "C" uint32_t Auto_00423950(void* arg0, void* arg1) {
uint32_t vstate = *(uint32_t*)((uint8_t*)arg0 + 8);
if (vstate == 0u) {
    void* v6 = *(void**)((uint8_t*)arg1 + 0x20);
    void* vmem = FUN_00105500(0x18u, FUN_003f0bb8(v6));
    void* vobj = (void*)0;
    if (vmem != (void*)0) {
        vobj = FUN_003f467c(vmem, FUN_003f0bb8(v6));
        *(uint32_t*)vobj = DAT_004239f8;
    }
    FUN_003f0c08(v6, vobj);
    *(uint32_t*)((uint8_t*)arg0 + 8) = 1u;
    return 0u;
}
if (vstate == 1u) {
    uint8_t* v0 = *(uint8_t**)((uint8_t*)arg0 + 0x1C);
    uint8_t vbit = (uint8_t)(((*(uint8_t*)(v0 + 0x468)) & 2u) >> 1);
    *(uint8_t*)(v0 + 0x53C) = vbit;
    v0 = *(uint8_t**)((uint8_t*)arg0 + 0x1C);
    *(uint8_t*)(v0 + 0x53D) = 1u;
    return 1u;
}
return 0u;
}
