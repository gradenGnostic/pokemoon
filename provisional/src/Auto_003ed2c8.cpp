// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003ed3ac;
extern float DAT_003ed3a8;
extern uint8_t* FUN_00358174(void*, int32_t, int32_t, int32_t, uint32_t, uint32_t);
extern void* FUN_00105500(uint32_t);
extern void* FUN_003e5254(void*, uint8_t*, uint32_t, uint32_t);
extern void* FUN_004b4968(uint32_t, uint8_t*);
extern "C" void* Auto_003ed2c8(void* arg0, void* arg1, int32_t arg2, uint32_t arg3, int32_t arg4, int32_t arg5, uint8_t arg6, uint8_t arg7) __asm__("Auto_003ed2c8");
extern "C" void* Auto_003ed2c8(void* arg0, void* arg1, int32_t arg2, uint32_t arg3, int32_t arg4, int32_t arg5, uint8_t arg6, uint8_t arg7) {
uint8_t* self = (uint8_t*)arg0;
*(uint8_t*)(self + 0x24) = arg6;
*(uint32_t*)(self + 4) = 0;
*(uint32_t*)(self + 8) = 0;
*(uint32_t*)(self + 0x0c) = 0;
*(uint8_t*)(self + 0x10) = 0;
*(uint8_t*)(self + 0x11) = 0;
*(uint32_t*)(self + 0) = DAT_003ed3ac;
*(float*)(self + 0x14) = DAT_003ed3a8;
*(uint32_t*)(self + 0x18) = 0;
*(uint32_t*)(self + 0x1c) = 0;
*(uint32_t*)(self + 0x20) = 0;
*(uint8_t*)(self + 0x25) = arg7;
uint8_t* res = FUN_00358174(arg1, -2, arg2, 0, 0u, arg3);
*(uint8_t**)(self + 4) = res;
void* obj = FUN_00105500(0x2cu);
if (obj != 0) {
  obj = FUN_003e5254(obj, *(uint8_t**)(self + 4), 1u, (uint32_t)*(uint8_t*)(self + 0x25));
}
*(void**)(self + 8) = obj;
uint32_t n = (uint32_t)arg4 * 4u;
uint8_t* ctx = *(uint8_t**)(self + 4);
*(void**)(self + 0x18) = FUN_004b4968(n, ctx);
*(void**)(self + 0x1c) = FUN_004b4968(n, ctx);
if (arg5 != 0) {
  *(void**)(self + 0x20) = FUN_004b4968((uint32_t)arg5 * 4u, ctx);
}
return arg0;
}
