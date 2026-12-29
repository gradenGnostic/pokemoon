// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00250a8c(void* arg0, uint32_t arg1);
extern void FUN_00250b24(void* arg0);
extern void FUN_004848b4(void* arg0, void* arg1);
extern uint32_t FUN_00484c18(void* arg0, void* arg1, uint32_t arg2);
extern uint32_t DAT_00484db0;
extern uint32_t DAT_00484db4;
extern "C" uint32_t Auto_00484d2c(void* arg0, void* arg1) __asm__("Auto_00484d2c");
extern "C" uint32_t Auto_00484d2c(void* arg0, void* arg1) {
uint8_t buf[0x20];
void* obj = FUN_00250a8c(buf, *(uint32_t*)((uint8_t*)arg0 + 4));
*(uint32_t*)obj = DAT_00484db0;
uintptr_t vptr = (uintptr_t)(*(uint32_t*)buf);
uintptr_t fn_addr = (uintptr_t)(*(uint32_t*)((uint8_t*)vptr + 0x14));
uint32_t r = ((uint32_t (*)(void*, uint32_t, uint32_t))fn_addr)(buf, DAT_00484db4, 0x15u);
uint32_t res;
if (r != 0) {
    uint32_t r6 = r + 2;
    FUN_004848b4(buf + 0x18, buf);
    res = FUN_00484c18(arg1, buf + 0x18, r6);
} else {
    res = 2;
}
FUN_00250b24(buf);
return res;
}
