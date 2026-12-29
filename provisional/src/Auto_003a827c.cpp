// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* func_10f48c(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern uint8_t g_literal_3A830C[];
extern "C" void* Auto_003a827c(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("_ZN5Field9MoveModel27FieldMoveModelShadowManagerC1EPNS0_21FieldMoveModelManagerEPNS_6Effect13EffectManagerE");
extern "C" void* Auto_003a827c(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
*(uint32_t*)(arg0 + 0x00) = (uint32_t)(uintptr_t)g_literal_3A830C;
*(uint32_t*)(arg0 + 0x04) = arg1;
*(uint32_t*)(arg0 + 0x08) = arg2;
*(uint32_t*)(arg0 + 0x0C) = (uint32_t)(uintptr_t)func_10f48c(arg2, 0x0C, 0, 0, 4);
*(uint32_t*)(arg0 + 0x10) = (uint32_t)(uintptr_t)func_10f48c(*(uint32_t*)(arg0 + 0x08), 0x0D, 0, 0, 4);
*(uint32_t*)(arg0 + 0x14) = (uint32_t)(uintptr_t)func_10f48c(*(uint32_t*)(arg0 + 0x08), 0x0E, 0, 0, 4);
*(uint32_t*)(arg0 + 0x18) = (uint32_t)(uintptr_t)func_10f48c(*(uint32_t*)(arg0 + 0x08), 0x0F, *(uint32_t*)(*(uint32_t*)(arg0 + 0x04) + 0x0C), 0, 4);
return arg0;
}
