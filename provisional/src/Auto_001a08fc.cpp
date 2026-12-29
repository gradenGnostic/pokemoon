// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001a0a38(void*);
extern "C" void Auto_001a08fc(void* arg0, int32_t arg1) __asm__("Auto_001a08fc");
extern "C" void Auto_001a08fc(void* arg0, int32_t arg1) {
int32_t old = *(int32_t*)((uint8_t*)arg0 + 8); if (old != arg1) { if (*(int32_t*)((uint8_t*)arg0 + 0x10) != 0 && (old == 0 || arg1 == 0)) FUN_001a0a38(arg0); *(int32_t*)((uint8_t*)arg0 + 8) = arg1; }
}
