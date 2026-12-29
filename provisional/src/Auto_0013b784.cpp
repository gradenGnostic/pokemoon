// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t fn_0x13b4a4(void*);
uint32_t fn_0x13b114();
void fn_0x13b778(void*,uint32_t);
int32_t fn_0x13b138(void*);
int32_t fn_0x13b33c(void*,uint32_t,uint32_t,uint32_t*);
void* fn_0x13b640(void*,int32_t);
void fn_0x13b444(void*);
extern "C" void* Auto_0013b784(int32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t* arg4) __asm__("Auto_0013b784");
extern "C" void* Auto_0013b784(int32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t* arg4) {
uint8_t ctx[156];
int32_t param1 = arg0;
int32_t param2 = arg1;
uint32_t param3 = arg2;
uint32_t param4 = arg3;
uint32_t* param5 = arg4;
int32_t st0 = fn_0x13b4a4(ctx);
if (st0 != 0) return reinterpret_cast<void*>(static_cast<uintptr_t>(st0));
uint32_t t = fn_0x13b114();
fn_0x13b778(ctx,t);
uint32_t* p90 = reinterpret_cast<uint32_t*>(ctx + 0x90);
*p90 |= 4u;
uint8_t* p2 = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(param2));
if (param2 != 0 && *reinterpret_cast<uint32_t*>(p2 + 4) == 0u) *p90 |= 0x10u;
uint32_t r6 = *reinterpret_cast<uint32_t*>(ctx + 0x80);
if (param1 != 0) {
 int32_t st = fn_0x13b138(ctx);
 if (st != 0) { fn_0x13b444(ctx); return reinterpret_cast<void*>(static_cast<uintptr_t>(st)); }
 *reinterpret_cast<uint32_t*>(ctx + 0x14) = 0u;
 *reinterpret_cast<uint32_t*>(ctx + 0x80) = r6;
}
if (r6 != 0xFFFFFFFFu) {
 void* res = fn_0x13b640(ctx,param2);
 fn_0x13b444(ctx);
 return res;
}
if (param5 != 0) *reinterpret_cast<uint32_t*>(ctx + 0x94) = *param5;
int32_t st = fn_0x13b33c(ctx,param3,param4,reinterpret_cast<uint32_t*>(ctx + 0x94));
if (param5 != 0) *param5 = *reinterpret_cast<uint32_t*>(ctx + 0x94);
if (st != 0) {
 uint32_t c = *reinterpret_cast<uint32_t const*>(static_cast<uintptr_t>(0x0013B880));
 fn_0x13b444(ctx);
 return reinterpret_cast<void*>(static_cast<uintptr_t>(c));
}
void* res = fn_0x13b640(ctx,param2);
fn_0x13b444(ctx);
return res;
}
