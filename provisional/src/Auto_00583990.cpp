// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_005839CC;
void sub_17C98C(void* arg0, uint32_t arg1);
void sub_17C614(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern "C" void* Auto_00583990(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, void* arg4) __asm__("Auto_00583990");
extern "C" void* Auto_00583990(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, void* arg4) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)(p + 0) = g_005839CC;
*(uint32_t*)(p + 4) = arg1;
*(uint32_t*)(p + 8) = arg2;
*(uint32_t*)(p + 12) = arg3;
*(void**)(p + 16) = arg4;
sub_17C98C(arg4, 2);
sub_17C614(arg4, arg0, 0, 1);
return arg0;
}
