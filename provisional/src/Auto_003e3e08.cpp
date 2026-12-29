// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00336b14(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
void FUN_00336394(void* arg0, uint32_t arg1);
void FUN_0034ba5c(void* arg0);
extern "C" void Auto_003e3e08(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_003e3e08");
extern "C" void Auto_003e3e08(uint8_t* arg0, uint8_t* arg1) {
if (*(uint8_t*)(arg0 + 0xC1) == 0) { return; } if (*(uint8_t*)(arg0 + 0xB4) != 0) { return; } if (*(uint32_t*)(arg1 + 0x70) != *(uint32_t*)(arg0 + 0xB8)) { return; } if (*(uint32_t*)(arg0 + 0xBC) == 0) { *(uint32_t*)(arg0 + 0xBC) = 1; } else { FUN_00336b14(arg0, arg1, 0u, 0u); FUN_00336394(arg0, 0u); } FUN_0034ba5c(*(void**)(arg0 + 0xC8));
}
