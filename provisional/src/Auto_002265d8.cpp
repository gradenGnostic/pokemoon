// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_002265e8;
void* FUN_00236d90(void* arg0, const void* arg1, uint32_t arg2, void* arg3);
extern "C" void* Auto_002265d8(void* arg0, uint32_t arg1, void* arg2, void* arg3) __asm__("Auto_002265d8");
extern "C" void* Auto_002265d8(void* arg0, uint32_t arg1, void* arg2, void* arg3) {
(void)arg2;
return FUN_00236d90((uint8_t*)arg0 + 0x24, (const void*)&DAT_002265e8, arg1, arg3);
}
