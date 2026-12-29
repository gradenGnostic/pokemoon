// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_004246d4;
void* FUN_003f0bb8(void* arg0);
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_00424f78(void* arg0, void* arg1);
void FUN_003f0c08(void* arg0, void* arg1);
extern "C" void Auto_00424680(void* arg0, uint32_t arg1) __asm__("Auto_00424680");
extern "C" void Auto_00424680(void* arg0, uint32_t arg1) {
uint8_t* obj;
uint8_t* r4;
void* tmp;
obj = *(uint8_t**)((uint8_t*)arg0 + 0x20);
tmp = FUN_00105500(DAT_004246d4, FUN_003f0bb8(obj));
if (tmp == 0) {
  r4 = 0;
} else {
  r4 = (uint8_t*)FUN_00424f78(tmp, FUN_003f0bb8(obj));
}
FUN_003f0c08(obj, r4);
r4[0x6c] = (uint8_t)arg1;
}
