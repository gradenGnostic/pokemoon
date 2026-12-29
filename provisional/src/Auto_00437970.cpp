// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00437a20;
void* FUN_004b4a00(uint32_t, uint32_t);
void* FUN_0031de70(void*, void*, uint32_t, uint32_t, uint32_t, uint32_t);
void FUN_00492728(void*, void*);
extern "C" void Auto_00437970(void* arg0, void* arg1) __asm__("Auto_00437970");
extern "C" void Auto_00437970(void* arg0, void* arg1) {
void* obj=FUN_004b4a00(0x10u, 1u); uint32_t r6; if(obj!=0){ obj=FUN_0031de70(obj, arg1, 0u, 0u, 0u, 0u); } for(r6=0u; r6 < 0x20u; r6++){ uint8_t* base=(uint8_t*)arg0 + ((r6 * DAT_00437a20) * 16u); uint32_t r4=0u; for(; r4 < 0x1Eu; r4++){ uint8_t* slot=base + (r4 * 232u); FUN_00492728(obj, slot + 4); } } if(obj!=0){ void** vt=(void**)*(void**)obj; ((void (*)(void*))vt[2])(obj); return; } return;
}
