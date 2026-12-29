// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* FUN_00262870(uint32_t* arg0);
extern "C" uint32_t* Auto_00262f60(uint32_t* arg0) __asm__("Auto_00262f60");
extern "C" uint32_t* Auto_00262f60(uint32_t* arg0) {
uint32_t* r0 = FUN_00262870(arg0); *r0 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x00262F74)); return r0;
}
