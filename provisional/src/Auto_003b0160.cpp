// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_003B0230;
extern uint32_t g_003B0234;
extern void FUN_00175df8(void*);
extern void FUN_003b07d8(void*);
extern "C" void* Auto_003b0160(void* arg0, uint32_t arg1, uint8_t arg2, uint32_t arg3, float arg4) __asm__("Auto_003b0160");
extern "C" void* Auto_003b0160(void* arg0, uint32_t arg1, uint8_t arg2, uint32_t arg3, float arg4) {
uint8_t* self = (uint8_t*)arg0;
uint32_t tmp[2];
*(uint32_t*)(self + 0x00) = g_003B0230;
*(uint8_t*)(self + 0x04) = 3;
*(uint32_t*)(self + 0x08) = 0x50;
*(uint8_t*)(self + 0x0c) = 1;
*(uint8_t*)(self + 0x0d) = 3;
*(uint32_t*)(self + 0x10) = 0xa0;
*(uint32_t*)(self + 0x14) = 0x78;
*(uint8_t*)(self + 0x18) = 1;
*(uint32_t*)(self + 0x20) = 0;
*(uint32_t*)(self + 0x24) = 0;
*(uint32_t*)(self + 0x28) = 0;
*(uint32_t*)(self + 0x2c) = 0;
*(uint32_t*)(self + 0x30) = 0;
*(uint8_t*)(self + 0x78) = 0;
FUN_00175df8((void*)tmp);
*(uint32_t*)(self + 0x20) = tmp[0];
*(uint32_t*)(self + 0x24) = tmp[1];
FUN_003b07d8((void*)(self + 0x38));
*(uint32_t*)(self + 0x00) = g_003B0234;
*(uint8_t*)(self + 0x79) = 1;
*(uint8_t*)(self + 0x7a) = 1;
*(uint32_t*)(self + 0x7c) = arg1;
*(uint8_t*)(self + 0x80) = arg2;
*(uint32_t*)(self + 0x84) = arg3;
*(float*)(self + 0x88) = arg4;
*(uint32_t*)(self + 0x8c) = 0;
*(uint32_t*)(self + 0x90) = 0;
*(uint32_t*)(self + 0x94) = 0;
return (void*)self;
}
