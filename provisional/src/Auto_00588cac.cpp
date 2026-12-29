// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_00588d20;
extern void* PTR_00588d24;
extern void* PTR_00588d28;
extern void* PTR_00588d2c;
void* FUN_001bb798(uint32_t arg0);
void FUN_001824ac(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3);
extern "C" bool Auto_00588cac(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00588cac");
extern "C" bool Auto_00588cac(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* p = *(uint8_t**)((uint8_t*)arg0 + 4);
if (p == 0) {
    FUN_001824ac(PTR_00588d28, 0xdcu, PTR_00588d2c, 0u);
    return false;
}
void* obj = FUN_001bb798(*(uint32_t*)(p + 0x58) >> 22);
uint8_t* vtable = *(uint8_t**)obj;
uint32_t (*method)(void*, uint32_t) = *(uint32_t (**)(void*, uint32_t))(vtable + 0x40);
uint32_t arg = *(uint32_t*)((uint8_t*)PTR_00588d20 + 0x24);
uint32_t r = method(obj, arg);
if (r != 0u) {
    return true;
}
FUN_001824ac(PTR_00588d28, 0xe3u, PTR_00588d24, 0u);
return false;
}
