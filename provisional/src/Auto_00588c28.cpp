// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001bb798(uint32_t arg0);
void FUN_001824ac(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3);
extern void* DAT_00588c9c;
extern void* DAT_00588ca0;
extern void* DAT_00588ca4;
extern void* DAT_00588ca8;
extern "C" bool Auto_00588c28(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00588c28");
extern "C" bool Auto_00588c28(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* p = *(uint8_t**)((uint8_t*)arg0 + 4);
if (p == 0) {
    FUN_001824ac(DAT_00588ca4, 0xDCu, DAT_00588ca8, 0);
    return false;
}
uint32_t id = (*(uint32_t*)(p + 0x58)) >> 22;
uint8_t* obj = (uint8_t*)FUN_001bb798(id);
uint8_t* vt = *(uint8_t**)obj;
uint32_t (*fn)(void*, uint32_t) = *(uint32_t (**)(void*, uint32_t))(vt + 0x40);
uint32_t v = *(uint32_t*)((uint8_t*)DAT_00588c9c + 0x18);
if (fn(obj, v) != 0) {
    return true;
}
FUN_001824ac(DAT_00588ca4, 0xE3u, DAT_00588ca0, 0);
return false;
}
