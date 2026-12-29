// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0034F154(uint32_t arg0);
extern void* FUN_0034F2A8(uint32_t arg0);
extern void* FUN_0032B068(void* arg0, uint32_t arg1);
extern void FUN_003282B4(void* arg0, void* arg1);
extern void FUN_00323B7C(void* arg0);
extern void FUN_0034F1C8(void);
extern "C" void* Auto_00328720(uint32_t arg0, void* arg1, uint32_t arg2) __asm__("Auto_00328720");
extern "C" void* Auto_00328720(uint32_t arg0, void* arg1, uint32_t arg2) {
void* obj;
FUN_0034F154(arg0);
obj = FUN_0034F2A8(0x140);
if (obj != 0) {
    obj = FUN_0032B068(obj, arg2);
}
FUN_003282B4(obj, arg1);
FUN_00323B7C(obj);
FUN_0034F1C8();
return obj;
}
