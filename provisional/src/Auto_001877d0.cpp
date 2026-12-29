// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00234B88(void*);
void FUN_002FEAA8(void*);
extern void* DAT_0018783C;
extern void* DAT_00187840;
extern "C" void Auto_001877d0(void* arg0) __asm__("Auto_001877d0");
extern "C" void Auto_001877d0(void* arg0) {
*(void**)arg0 = DAT_0018783C;
void* member = *(void**)((uint8_t*)arg0 + 0x40);
if (member != 0) {
void** vt = *(void***)member;
((void (*)(void*))vt[1])(member);
}
void* r0 = FUN_00234B88((uint8_t*)arg0 + 0x70);
r0 = (uint8_t*)r0 - 0x2C;
r0 = FUN_00234B88(r0);
r0 = (uint8_t*)r0 - 0x44;
*(void**)r0 = DAT_00187840;
*(uint32_t*)((uint8_t*)r0 + 0x04) = 0;
void* r1 = *(void**)((uint8_t*)r0 - 0x08);
r0 = (uint8_t*)r0 - 0x08;
if (r1 != 0) { ((void (*)(void*))r1)(r0); return; }
FUN_002FEAA8(r0);
}
