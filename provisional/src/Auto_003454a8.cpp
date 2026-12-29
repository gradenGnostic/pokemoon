// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003455b0;
extern int32_t FUN_00302988(void*);
extern float DAT_003455b4;
extern float DAT_003455b8;
extern float DAT_003455bc[12];
extern void FUN_00109038(void*, void*);
extern "C" void Auto_003454a8(void* arg0) __asm__("Auto_003454a8");
extern "C" void Auto_003454a8(void* arg0) {
if ((DAT_003455b0 & 1u) == 0u) {
  if (FUN_00302988(&DAT_003455b0) != 0) {
    DAT_003455bc[0] = DAT_003455b4;
    DAT_003455bc[1] = DAT_003455b8;
    DAT_003455bc[2] = DAT_003455b8;
    DAT_003455bc[3] = DAT_003455b8;
    DAT_003455bc[4] = DAT_003455b8;
    DAT_003455bc[5] = DAT_003455b4;
    DAT_003455bc[6] = DAT_003455b8;
    DAT_003455bc[7] = DAT_003455b8;
    DAT_003455bc[8] = DAT_003455b8;
    DAT_003455bc[9] = DAT_003455b8;
    DAT_003455bc[10] = DAT_003455b4;
    DAT_003455bc[11] = DAT_003455b8;
  }
}
uint32_t local[13];
FUN_00109038((void*)local, (void*)DAT_003455bc);
uint8_t* base = *(uint8_t**)((uint8_t*)arg0 + 8);
local[0] = *(uint32_t*)(base + 0x18);
local[4] = *(uint32_t*)(base + 0x1c);
local[8] = *(uint32_t*)(base + 0x20);
local[1] = *(uint32_t*)(base + 0x24);
local[5] = *(uint32_t*)(base + 0x28);
local[9] = *(uint32_t*)(base + 0x2c);
local[2] = *(uint32_t*)(base + 0x30);
local[6] = *(uint32_t*)(base + 0x34);
local[10] = *(uint32_t*)(base + 0x38);
void** vtbl = *(void***)arg0;
((void (*)(void*, void*))vtbl[0x6c / 4])(arg0, (void*)local);
}
