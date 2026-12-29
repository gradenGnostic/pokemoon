// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0035be88(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
void* FUN_002a5dd4(void* a0);
void* FUN_002a5b88(uint32_t a0, uint32_t a1);
void* FUN_0029ff4c(void* a0);
void FUN_00287f9c(uint8_t* a0, uint8_t* a1, uint8_t* a2);
void FUN_0034f998(uint8_t* a0, uint8_t* a1, void* a2, uint32_t a3, float a4, float a5, uint32_t a6, uint8_t* a7);
void FUN_0034fab4(uint8_t* a0, uint8_t* a1, uint32_t a2, uint32_t a3);
void FUN_00352d28(uint8_t* a0, uint32_t a1);
extern void* DAT_00353314;
extern float DAT_00353310;
extern "C" void* Auto_003531c0(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3, float arg4, float arg5, uint32_t arg6, uint32_t arg7) __asm__("Auto_003531c0");
extern "C" void* Auto_003531c0(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3, float arg4, float arg5, uint32_t arg6, uint32_t arg7) {
uint8_t* self = (uint8_t*)arg0;
if (*(uint32_t*)(self + 0xe8) <= arg2) {
    return FUN_0035be88(0u, 0u, 0u, 0u);
}
void* saved_slot = DAT_00353314;
float saved_f = DAT_00353310;
(void)FUN_002a5dd4(*(void**)(self + 0x108));
DAT_00353310 = *(float*)(self + 0x10c);
uint32_t r7 = arg2 + (arg2 << 3);
uint8_t* base = *(uint8_t**)(self + 0xe4);
if (*(base + (r7 * 4u)) != 0u) {
    FUN_00352d28(self, arg2);
}
uint8_t* r6p = *(uint8_t**)((uint8_t*)arg1 + 0xac);
void* obj = FUN_002a5b88(0x24u, 4u);
if (obj != 0) {
    obj = FUN_0029ff4c(obj);
    if (obj != 0) {
        FUN_00287f9c(r6p + 4, r6p + 8, (uint8_t*)obj + 4);
    }
}
FUN_0034f998(base + (r7 * 4u), r6p, obj, arg3, arg4, arg5, arg7, r6p);
FUN_0034fab4(base + (r7 * 4u), r6p, arg6, arg7);
void* result = FUN_002a5dd4(saved_slot);
DAT_00353310 = saved_f;
return result;
}
