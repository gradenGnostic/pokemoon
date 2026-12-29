// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0055092C;
extern uint32_t DAT_00550930;
extern uint32_t DAT_00550934;
void* FUN_001b2ae4(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3);
void* FUN_001c9220(void* arg0);
void FUN_001b24dc(void* arg0, void* arg1);
void FUN_001b2818(void* arg0);
void FUN_001b2580(void* arg0, int32_t arg1);
void FUN_00233734(void* arg0, void* arg1);
extern "C" void* Auto_00550884(void* arg0, int32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_00550884");
extern "C" void* Auto_00550884(void* arg0, int32_t arg1, uint32_t arg2, int32_t arg3) {
int32_t r1; int32_t r2; void* obj; void* sub; uint32_t tmp; if (arg1 == 0) { r2 = 1; r1 = 0; } else if (arg1 == 1) { r2 = 0; r1 = 1; } else { r2 = 0; r1 = 0; } obj = FUN_001b2ae4(arg0, r1, r2, 0); *(uint32_t*)obj = DAT_0055092C; sub = (void*)((uint8_t*)obj + 0x2C); sub = FUN_001c9220(sub); *(uint32_t*)((uint8_t*)sub + 0x0C) = 0; *(uint32_t*)((uint8_t*)sub + 0x00) = DAT_00550934; *(uint32_t*)((uint8_t*)sub + 0x14) = *(uint32_t*)((uintptr_t)DAT_00550930 + 0x28); obj = (void*)((uint8_t*)sub - 0x2C); FUN_001b24dc(obj, sub); if (*(uint32_t*)((uint8_t*)obj + 4) != 0) { FUN_001b2818(obj); FUN_001b2580(obj, 1); return obj; } tmp = 0; FUN_00233734((void*)((uint8_t*)obj + 8), (void*)&tmp); return obj;
}
