// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0035D5BC;
void* FUN_002c38cc(void* arg0, uint32_t arg1);
uint32_t FUN_001089d0(void* arg0, uint32_t arg1);
int32_t FUN_002c3798(void* arg0, void* arg1, uint32_t arg2);
extern "C" void* Auto_0035d548(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3) __asm__("Auto_0035d548");
extern "C" void* Auto_0035d548(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3) {
void* r;
*(uint32_t*)((uint8_t*)arg0 + 4) = 0;
*(uint32_t*)arg0 = DAT_0035D5BC;
*(uint32_t*)((uint8_t*)arg0 + 8) = 0;
r = (void*)((uint8_t*)FUN_002c38cc((uint8_t*)arg0 + 12, 0) - 12);
*(uint32_t*)((uint8_t*)r + 8) = arg3;
*(uint32_t*)((uint8_t*)r + 4) = FUN_001089d0(arg2, arg3);
FUN_002c3798((uint8_t*)r + 12, (void*)(uintptr_t)*(uint32_t*)((uint8_t*)r + 4), *(uint32_t*)((uint8_t*)r + 8));
return r;
}
