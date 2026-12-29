// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_004639D4(void*, void*, uint32_t, uint32_t, uint32_t, uint32_t);
extern uint32_t DAT_00464980;
extern "C" void* Auto_00464924(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_00464924");
extern "C" void* Auto_00464924(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
uint8_t* self = (uint8_t*)f_004639D4(arg0, arg1, arg2, arg3, arg4, arg5);
uint32_t v1 = DAT_00464980;
*(uint32_t*)(self + 0) = v1;
*(uint32_t*)(self + 4) = v1 + 0x58u;
self[0x12F9] = 0;
self[0x12FA] = 0;
self[0x12FB] = 0;
self[0x12FC] = 0;
self[0x12FD] = 0;
self[0x12FE] = 0;
self[0x12FF] = 0;
self[0x1300] = 0;
self[0x1301] = 0;
return (void*)self;
}
