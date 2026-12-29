// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00437714;
uint32_t FUN_00436f74(void*, uint32_t, uint32_t, void*, uint32_t);
void FUN_00492728(void*, void*);
extern "C" uint32_t Auto_00437664(void* arg0, void* arg1, uint32_t arg2, void* arg3, uint16_t* arg4) __asm__("Auto_00437664");
extern "C" uint32_t Auto_00437664(void* arg0, void* arg1, uint32_t arg2, void* arg3, uint16_t* arg4) {
uint32_t r4=0; for(; r4 < 0x1Eu; r4++){ if(FUN_00436f74(arg0, arg2, r4, arg3, 1u)==0){ if(arg2 < 0x20u && r4 < 0x1Eu){ uint8_t* base=(uint8_t*)arg0 + ((arg2 * DAT_00437714) * 16u); uint8_t* slot=base + (r4 * 232u); FUN_00492728(arg1, slot + 4); if(arg4!=0) *arg4=(uint16_t)r4; return 1u; } } } return 0u;
}
