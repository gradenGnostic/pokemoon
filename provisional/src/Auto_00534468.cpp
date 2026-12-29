// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* DAT_00534510;
extern uint32_t* DAT_00534514;
extern uint32_t* DAT_00534518;
int32_t FUN_00146778(void*, void*, void*, int32_t, void*, int32_t);
int32_t FUN_00145630(void*, int32_t, int32_t, uint32_t*);
uint32_t* FUN_00534278(void*);
extern "C" uint32_t* Auto_00534468(void* arg0, int32_t* arg1, int32_t arg2, int32_t arg3, int32_t arg4, uint32_t* arg5) __asm__("Auto_00534468");
extern "C" uint32_t* Auto_00534468(void* arg0, int32_t* arg1, int32_t arg2, int32_t arg3, int32_t arg4, uint32_t* arg5) {
uint8_t* self = static_cast<uint8_t*>(arg0); int32_t* p2 = arg1; int32_t p3 = arg2; int32_t p4 = arg3; int32_t p5 = arg4; uint32_t* p6 = arg5; if (p5 != 0) { uint32_t local8 = 0; int32_t r = FUN_00146778(self + 0x24, reinterpret_cast<void*>(static_cast<uintptr_t>(p3)), reinterpret_cast<void*>(static_cast<uintptr_t>(p4)), 0, &local8, 0); if (r != 0) return DAT_00534510; uint32_t* lp = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(local8)); uint32_t field8 = lp[2]; if (field8 - 0x100 - 1 == 0) { *p6 = lp[3]; return 0; } return DAT_00534514; } if (p2 == 0) return DAT_00534518; int32_t r2 = FUN_00145630(p2, p3, p4, p6); if (r2 == 0) return 0; return FUN_00534278(reinterpret_cast<void*>(r2));
}
