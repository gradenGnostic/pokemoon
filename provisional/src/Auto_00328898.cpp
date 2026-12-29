// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0034F154(uint32_t arg0);
extern void* FUN_0034F2A8(uint32_t arg0);
extern void* FUN_0032BE60(void* arg0, void* arg1);
extern void FUN_0034F1C8(void);
extern "C" void* Auto_00328898(uint32_t arg0, void* arg1) __asm__("Auto_00328898");
extern "C" void* Auto_00328898(uint32_t arg0, void* arg1) {
void* obj;
FUN_0034F154(arg0);
obj = FUN_0034F2A8(0x104);
if (obj != 0) {
    obj = FUN_0032BE60(obj, arg1);
}
FUN_0034F1C8();
return obj;
}
