// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef void (*AnyFunc)(void);
typedef void (*VFunc6C)(uint8_t*, AnyFunc, uintptr_t, uint32_t);
typedef void (*VFunc80)(uint8_t*, AnyFunc);
extern uint8_t* PTR_001d8d28;
extern uintptr_t* PTR_001d8d2c;
extern uintptr_t DAT_001d8d30;
extern uintptr_t DAT_001d8d34;
extern uintptr_t FUN_00543010(uintptr_t);
extern uint8_t* FUN_00190a78(uintptr_t, uint32_t, uintptr_t);
extern void FUN_00232a64(uint32_t*);
extern uintptr_t FUN_00245a60(void);
extern void FUN_0024665c(void);
extern void FUN_001b46e0(void);
extern void FUN_0024714c(uintptr_t, uint32_t);
extern void FUN_001aed84(uint8_t*, uint32_t);
extern void FUN_001ae028(uint8_t*);
extern "C" void Auto_001d8bc8(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001d8bc8");
extern "C" void Auto_001d8bc8(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = arg0;
if (self[0x94] != 0) {
    return;
}
uintptr_t ctx = 0;
if (*PTR_001d8d28 != 0) {
    ctx = FUN_00543010(*PTR_001d8d2c);
}
uint8_t* svc = FUN_00190a78(DAT_001d8d30, 4u, ctx);
if (svc == 0) {
    return;
}
int32_t limit = (int32_t)(*(uint32_t*)(void*)(self + 0x98));
uint32_t now[3];
FUN_00232a64(now);
uint32_t previous = *(uint32_t*)(void*)(self + 0x40);
int32_t delta = (int32_t)(now[0] - previous);
if (delta <= limit) {
    return;
}
uint8_t* field68 = *(uint8_t**)(void*)(self + 0x68);
self[0x94] = 1;
if (field68 != 0) {
    field68[0x70] = 1;
}
FUN_00245a60();
FUN_0024665c();
FUN_001b46e0();
uintptr_t handle = FUN_00245a60();
FUN_0024714c(handle, 1u);
ctx = 0;
if (*PTR_001d8d28 != 0) {
    ctx = FUN_00543010(*PTR_001d8d2c);
}
svc = FUN_00190a78(DAT_001d8d30, 4u, ctx);
uint8_t* obj = *(uint8_t**)(void*)(svc + 0x34);
uint8_t* sub = obj + 0x14;
FUN_001aed84(sub, 0u);
FUN_001aed84(sub, 1u);
FUN_001aed84(sub, 3u);
FUN_001ae028(sub);
ctx = 0;
if (*PTR_001d8d28 != 0) {
    ctx = FUN_00543010(*PTR_001d8d2c);
}
svc = FUN_00190a78(DAT_001d8d30, 4u, ctx);
obj = *(uint8_t**)(void*)(svc + 0x34);
uint8_t* vtable = *(uint8_t**)(void*)obj;
VFunc6C fn6c = reinterpret_cast<VFunc6C>(*(uintptr_t*)(void*)(vtable + 0x6c));
fn6c(obj, reinterpret_cast<AnyFunc>(fn6c), DAT_001d8d34, 0u);
ctx = 0;
if (*PTR_001d8d28 != 0) {
    ctx = FUN_00543010(*PTR_001d8d2c);
}
svc = FUN_00190a78(DAT_001d8d30, 4u, ctx);
obj = *(uint8_t**)(void*)(svc + 0x34);
vtable = *(uint8_t**)(void*)obj;
VFunc80 fn80 = reinterpret_cast<VFunc80>(*(uintptr_t*)(void*)(vtable + 0x80));
fn80(obj, reinterpret_cast<AnyFunc>(fn80));
}
