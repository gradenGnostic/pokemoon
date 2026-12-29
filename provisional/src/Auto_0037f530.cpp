// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_003836ac(void* arg0, void* arg1, void* arg2, uint32_t arg3);
void* FUN_0049d34c(void* arg0, uint16_t arg1);
void FUN_0038d544(void* arg0, void* arg1);
void FUN_003750f0(void* arg0, uint16_t arg1, int32_t arg2, void* arg3);
void FUN_00383330(void* arg0, uint32_t arg1);
void FUN_00383324(void* arg0, uint32_t arg1, uint32_t arg2);
extern "C" void* Auto_0037f530(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3, uint32_t arg4, int32_t arg5, uint32_t arg6) __asm__("Auto_0037f530");
extern "C" void* Auto_0037f530(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3, uint32_t arg4, int32_t arg5, uint32_t arg6) {
uint8_t* p = (uint8_t*)arg0;
uint8_t tmp[8];
void* obj = FUN_00105500(0x27Cu, *(void**)(p + 0x0c));
if (obj != 0) {
    obj = FUN_003836ac(obj, *(void**)(p + 0x1c), *(void**)(p + 0x0c), arg6);
}
if (arg5 != -1) {
    uint16_t idx = *(uint16_t*)(p + 0x58);
    void* a = *(void**)(*(uint8_t**)(*(uint8_t**)(p + 0x1c) + 0x24) + 0x54);
    void* b = FUN_0049d34c(a, idx);
    FUN_0038d544(tmp, b);
    FUN_003750f0((uint8_t*)obj + 0x1c, idx, arg5, tmp);
}
*(uint32_t*)((uint8_t*)obj + 0x0c) = arg1;
FUN_00383330(obj, arg4);
FUN_00383324(obj, arg2, (uint32_t)arg3);
*((uint8_t*)obj + 0x258) = *(uint8_t*)(p + 0xc4);
return obj;
}
