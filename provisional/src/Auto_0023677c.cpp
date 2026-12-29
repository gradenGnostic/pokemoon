// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0023692c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3, uint32_t arg4, uint32_t arg5);
extern "C" int32_t Auto_0023677c(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_0023677c");
extern "C" int32_t Auto_0023677c(void* arg0, void* arg1, uint32_t arg2) {
uint8_t* p2 = (uint8_t*)arg1;
uint32_t local8 = 0u;
uint32_t v18 = *(uint32_t*)(p2 + 0x18);
uint32_t v14 = *(uint32_t*)(p2 + 0x14);
uint32_t vc = *(uint32_t*)(p2 + 0x0c);
int32_t res = FUN_0023692c(arg0, v18 + vc, v14 - v18, &local8, (uint32_t)arg2, 0u);
if (res == 0) {
    *(uint32_t*)(p2 + 0x10) = local8;
}
return res;
}
