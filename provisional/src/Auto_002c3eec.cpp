// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00100050(void*, void*, uint32_t, uint32_t);
extern void* DAT_002c3f50;
extern float DAT_002c3f54;
extern float DAT_002c3f58;
extern "C" void Auto_002c3eec(void* arg0) __asm__("Auto_002c3eec");
extern "C" void Auto_002c3eec(void* arg0) {
void* o = FUN_00100050(arg0, DAT_002c3f50, 4, 2); uint8_t* p = (uint8_t*)o; *(float*)(p + 0x1c) = DAT_002c3f54; *(float*)(p + 0x20) = DAT_002c3f54; *(uint32_t*)(p + 0x24) = 0; *(uint32_t*)(p + 0x28) = 0; *(uint8_t*)(p + 0x2c) = 0; *(uint8_t*)(p + 0x2e) = 0; *(uint32_t*)(p + 0x00) = 0xFFFFFFFFu; *(uint8_t*)(p + 0x2d) = 0xFF; *(uint32_t*)(p + 0x04) = 0xFFFFFFFFu; *(float*)(p + 0x08) = DAT_002c3f58; *(float*)(p + 0x0c) = DAT_002c3f58; *(float*)(p + 0x10) = DAT_002c3f54; *(float*)(p + 0x14) = DAT_002c3f54; *(float*)(p + 0x18) = DAT_002c3f54;
}
