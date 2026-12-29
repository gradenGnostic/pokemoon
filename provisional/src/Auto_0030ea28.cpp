// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0030EA94;
void FUN_00358090(void* arg0);
void* FUN_0030181C(void* arg0);
extern "C" void* Auto_0030ea28(void* arg0, int32_t arg1) __asm__("Auto_0030ea28");
extern "C" void* Auto_0030ea28(void* arg0, int32_t arg1) {
*(uint32_t*)arg0 = DAT_0030EA94;
if (*(void**)((uint8_t*)arg0 + 8) != 0) { FUN_00358090(*(void**)((uint8_t*)arg0 + 8)); *(void**)((uint8_t*)arg0 + 8) = 0; }
if (*(void**)((uint8_t*)arg0 + 4) != 0) { FUN_00358090(*(void**)((uint8_t*)arg0 + 4)); *(void**)((uint8_t*)arg0 + 4) = 0; }
return FUN_0030181C(arg0);
}
