// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_003AD648[];
void* FUN_00105500(uint32_t, void*);
void* FUN_0035F1A8(void*, void*);
void* FUN_0035F0EC(void);
void* FUN_0035F274(void*, void*, void*, uint32_t, uint32_t);
void FUN_0035F234(void*, uint32_t);
extern "C" void* Auto_003ad5c8(void* arg0, void* arg1) __asm__("Auto_003ad5c8");
extern "C" void* Auto_003ad5c8(void* arg0, void* arg1) {
void* v;
*(uint32_t*)((uint8_t*)arg0 + 4) = 0;
*(uint8_t**)arg0 = DAT_003AD648;
*(void**)((uint8_t*)arg0 + 8) = (void*)0;
v = FUN_00105500(8, arg1);
if (v != 0) {
    v = FUN_0035F1A8(v, arg1);
}
*(void**)((uint8_t*)arg0 + 8) = v;
FUN_0035F0EC();
v = FUN_00105500(8, arg1);
if (v != 0) {
    v = FUN_0035F274(v, arg0, arg1, 1, 0x1000);
}
*(void**)((uint8_t*)arg0 + 4) = v;
FUN_0035F234(v, 15);
return arg0;
}
