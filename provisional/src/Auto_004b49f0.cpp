// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef uint32_t (*fn_002fdfbc_t)(uint32_t, uint32_t*);
extern "C" uint32_t Auto_004b49f0(uint32_t arg0) __asm__("Auto_004b49f0");
extern "C" uint32_t Auto_004b49f0(uint32_t arg0) {
uint32_t local;
return ((fn_002fdfbc_t)(uintptr_t)0x002FDFBCu)(arg0, &local);
}
