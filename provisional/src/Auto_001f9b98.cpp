// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_001f9c2c;
void* FUN_00232050(void*);
int32_t FUN_001e12d4(void*, void*);
void* FUN_00240c90(void*, void*);
void FUN_001f9944(void*, void*);
extern "C" int32_t Auto_001f9b98(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4) __asm__("Auto_001f9b98");
extern "C" int32_t Auto_001f9b98(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4) {
void* r0 = FUN_00232050(arg0);
void* r1 = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x6c);
r0 = *reinterpret_cast<void**>(static_cast<uint8_t*>(r0) + 0x10);
int32_t cond = FUN_001e12d4(r0, r1);
if (cond != 0) {
   void* obj = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x7c);
   void* vt = *reinterpret_cast<void**>(obj);
   auto fn = reinterpret_cast<int32_t(*)(void*, uint32_t, uint32_t, uint32_t, float)>(
      *reinterpret_cast<void**>(static_cast<uint8_t*>(vt) + 0x0c));
   return fn(obj, arg1, arg2, arg3, arg4);
}
void* tmp[4];
tmp[3] = DAT_001f9c2c;
void* ret = FUN_00240c90(&tmp[0], &tmp[3]);
FUN_001f9944(arg0, ret);
return 0;
}
