// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_svc_0x23(void*);
extern uintptr_t DAT_00171670;
extern "C" uint8_t* Auto_00171618(uint32_t* arg0) __asm__("Auto_00171618");
extern "C" uint8_t* Auto_00171618(uint32_t* arg0) {
uint32_t* r4 = arg0; *(uint32_t*)r4 = (uint32_t)DAT_00171670; uint8_t r1 = *(uint8_t*)((uint8_t*)r4 + 8); if (r1) { void* p = *(void**)((uint8_t*)r4 + 4); if (p) { FUN_svc_0x23(p); *(void**)((uint8_t*)r4 + 4) = 0; } *(uint8_t*)((uint8_t*)r4 + 8) = 0; } void** p2 = (void**)((uint8_t*)r4 + 4); if (*p2) { FUN_svc_0x23(*p2); *p2 = 0; } return (uint8_t*)r4;
}
