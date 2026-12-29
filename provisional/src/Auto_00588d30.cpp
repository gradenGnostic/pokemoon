// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0x001bb798(uint32_t);
void FUN_0x001824ac(void*, uint32_t, void*, uint32_t);
extern "C" bool Auto_00588d30(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00588d30");
extern "C" bool Auto_00588d30(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
(void)arg1; (void)arg2; (void)arg3;
uint8_t* p = *(uint8_t**)((uint8_t*)arg0 + 4);
if (!p) {
    FUN_0x001824ac((void*)*(void**)0x00588DAC, 0xdc, (void*)*(void**)0x00588DB0, 0);
    return false;
}
uint32_t id = *(uint32_t*)(p + 0x58) >> 22;
void* obj2 = FUN_0x001bb798(id);
void* vtbl = *(void**)obj2;
uint8_t* g = *(uint8_t**)0x00588DA4;
uint32_t methodArg = *(uint32_t*)(g + 0x28);
uint32_t res = ((uint32_t(*)(void*, uint32_t))(*(void**)((uint8_t*)vtbl + 0x40)))(obj2, methodArg);
if (res) return true;
FUN_0x001824ac((void*)*(void**)0x00588DAC, 0xe3, (void*)*(void**)0x00588DA8, 0);
return false;
}
