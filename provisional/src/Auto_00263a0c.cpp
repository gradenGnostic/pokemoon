// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* FUN_00262870(uint32_t* arg0);
extern "C" uint32_t* Auto_00263a0c(uint32_t* arg0) __asm__("Auto_00263a0c");
extern "C" uint32_t* Auto_00263a0c(uint32_t* arg0) {
uint32_t* r0 = FUN_00262870(arg0); *r0 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x00263A20)); return r0;
}
