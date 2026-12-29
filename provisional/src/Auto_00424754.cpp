// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00107374(uint32_t arg0);
void* FUN_00358174(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_00458664(void* arg0, void* arg1, uint32_t arg2);
void* FUN_0042ad8c(void* arg0, void* arg1);
extern uint32_t DAT_004247e4;
extern "C" void Auto_00424754(void* arg0, uint32_t arg1) __asm__("Auto_00424754");
extern "C" void Auto_00424754(void* arg0, uint32_t arg1) {
uint32_t vflag = (*(uint8_t*)((uint8_t*)arg0 + 0x6C) != 0u) ? 1u : 0u;
*(uint32_t*)((uint8_t*)arg0 + 0x50) = 0u;
uint32_t vtmp = FUN_00107374(0xBu);
void* v68 = FUN_00358174(vtmp, 0xFFFFFFFFu, 0x200000u, 0u, 0u, 0u);
*(void**)((uint8_t*)arg0 + 0x68) = v68;
void* vobj = FUN_00105500(DAT_004247e4, v68);
if (vobj != (void*)0) {
    vobj = FUN_00458664(vobj, v68, vflag);
}
*(void**)((uint8_t*)arg0 + 0x3C) = vobj;
void* vobj2 = FUN_00105500(0xCu, v68);
if (vobj2 != (void*)0) {
    vobj2 = FUN_0042ad8c(vobj2, v68);
}
*(void**)((uint8_t*)arg0 + 0x64) = vobj2;
}
