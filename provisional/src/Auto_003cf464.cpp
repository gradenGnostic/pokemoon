// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_003cf59c;
extern uint32_t g_003cf5a0;
extern uint32_t g_003cf5a4;
extern uint32_t g_003cf5a8;
void FUN_002fe954(void* arg0, uint32_t arg1);
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_00407df8(void* arg0);
void* FUN_003d5dbc(void* arg0, void* arg1, void* arg2);
void* FUN_004b4968(uint32_t arg0, void* arg1);
void FUN_00100050(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void* Auto_003cf464(void* arg0, void* arg1) __asm__("Auto_003cf464");
extern "C" void* Auto_003cf464(void* arg0, void* arg1) {
uint8_t* r4 = (uint8_t*)arg0;
uint8_t* r5;
void* tmp;
*(uint32_t*)(r4 + 0x0) = g_003cf59c;
*(void**)(r4 + 0x4) = arg1;
*(uint32_t*)(r4 + 0xC) = 0;
*(uint32_t*)(r4 + 0x20) = 0;
FUN_002fe954((void*)(r4 + 0x24), g_003cf5a0);
r5 = r4 + 0x10030;
*(uint32_t*)(r5 + 0x0) = 0;
*(uint32_t*)(r5 + 0x4) = 0;
*(uint32_t*)(r5 + 0x8) = 0;
*(uint32_t*)(r5 + 0xC) = 0;
*(uint32_t*)(r5 + 0x10) = 0;
tmp = FUN_00105500(0x420, arg1);
if (tmp != 0) tmp = FUN_00407df8(tmp);
*(void**)(r4 + 0x8) = tmp;
tmp = FUN_00105500(g_003cf5a4, arg1);
if (tmp != 0) tmp = FUN_003d5dbc(tmp, arg1, (void*)r4);
*(void**)(r4 + 0x20) = tmp;
tmp = FUN_00105500(0x1C, arg1);
if (tmp != 0) {
  uint8_t* p = (uint8_t*)tmp;
  *(uint32_t*)(p + 0x0) = 0;
  *(uint32_t*)(p + 0x8) = 0;
  *(uint32_t*)(p + 0xC) = 0;
  *(uint32_t*)(p + 0x10) = 0;
  *(uint32_t*)(p + 0x14) = 0;
  *(uint32_t*)(p + 0x4) = 0;
  *(uint8_t*)(p + 0x18) = 0;
}
*(void**)r5 = tmp;
tmp = FUN_004b4968(0xE0, arg1);
if (tmp != 0) FUN_00100050(tmp, g_003cf5a8, 0x1C, 8);
*(void**)(r5 + 0x4) = tmp;
*(uint32_t*)(r5 + 0x8) = 8;
*(void**)(*(uint8_t**)r5 + 0x0) = *(void**)r5;
*(void**)(*(uint8_t**)r5 + 0x4) = *(void**)r5;
FUN_002fe954((void*)(r4 + 0x10), 0xE);
return arg0;
}
