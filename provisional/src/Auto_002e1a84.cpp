// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003577c8(void);
void FUN_002e7720(uint8_t* arg0, uint32_t arg1, uint32_t arg2);
void FUN_002e1150(uint8_t* arg0, uint32_t arg1, uint32_t arg2);
extern "C" void Auto_002e1a84(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint8_t* arg3, float arg4) __asm__("Auto_002e1a84");
extern "C" void Auto_002e1a84(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint8_t* arg3, float arg4) {
uint8_t* self = arg0;
*(uint32_t*)(self + 0x8c) = (uint32_t)(uintptr_t)arg1;
*(uint32_t*)(self + 0x90) = *(uint32_t*)(arg1 + 4);
*(uint32_t*)(self + 0x94) = *(uint32_t*)(arg1 + 0x10);
*(uint32_t*)(self + 0xa8) = (uint32_t)(uintptr_t)arg3;
*(float*)(self + 0xac) = arg4;
if (arg3 != 0 && *(uint8_t*)(arg3 + 0x28) == 6 && *(uint32_t*)(self + 0x94) == 0) {
*(uint32_t*)(self + 0x94) = FUN_003577c8();
}
*(uint32_t*)(self + 0x74) = 0x10000;
FUN_002e7720(self, *(uint32_t*)(self + 0x84), 0);
FUN_002e1150(self, *(uint32_t*)(self + 0x84), arg2);
uint32_t vt = *(uint32_t*)self;
((void (*)(uint8_t*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)vt + 0x54))(self);
*(uint32_t*)(self + 0x14) = (uint32_t)(uintptr_t)(self + 0x80);
*(uint8_t*)(self + 0xa0) = 1;
}
