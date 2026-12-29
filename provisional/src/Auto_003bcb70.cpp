// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_00269128(void*,void*,double);
extern int32_t FUN_003bca88(void*,int32_t,uint32_t*,uint32_t,uint32_t*);
extern "C" int32_t Auto_003bcb70(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t* arg3) __asm__("Auto_003bcb70");
extern "C" int32_t Auto_003bcb70(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t* arg3) {
uint8_t buf[0x40];
if (FUN_00269128((void*)((uint8_t*)arg0 + 8), (void*)(buf + 8), *(double*)((uint8_t*)arg0 + 0x1c)) == 0) return 0;
if (buf[0x2a] == 0) return 0;
uint32_t v = *(uint32_t*)(buf + 0x30);
if (v < 2u) return 0;
return FUN_003bca88(arg0, 0, arg1, arg2, arg3);
}
