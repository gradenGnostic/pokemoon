// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_0018ff50(void*, void*, int32_t, uint32_t);
extern "C" void FUN_00233734(void*, void*);
extern "C" const uint32_t CONST_00179E88;
extern "C" void* Auto_00179e88(void* arg0, uint32_t* arg1, int32_t arg2) __asm__("Auto_00179e88");
extern "C" void* Auto_00179e88(void* arg0, uint32_t* arg1, int32_t arg2) {
uint32_t local = *arg1;
void* obj = FUN_0018ff50(arg0, &local, arg2, local);
uint8_t* p = (uint8_t*)obj;
uint32_t c = CONST_00179E88;
*(uint32_t*)(p + 0x94) = 0;
*(uint32_t*)p = c;
uint32_t stackbuf[3] = { 0, local, 0 };
*(uint32_t*)(p + 0x9c) = 0;
*(uint32_t*)(p + 0xa0) = 0;
*(uint32_t*)(p + 0xa4) = 0;
FUN_00233734(p + 0x78, stackbuf);
*(uint16_t*)(p + 0x98) = 0;
*(uint32_t*)(p + 0xa8) = 0;
*(uint32_t*)(p + 0xac) = 0;
return obj;
}
