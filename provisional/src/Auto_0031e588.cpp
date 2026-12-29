// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_00492010(void* arg0, uint32_t arg1);
extern uint32_t sub_00491528(void* arg0, uint32_t arg1);
extern uint32_t sub_0031E5BC(uint32_t arg0, uint32_t arg1);
extern "C" uint32_t Auto_0031e588(void* arg0, uint32_t arg1) __asm__("_ZNK3pml8pokepara9CoreParam12GetWazaMaxPPEh");
extern "C" uint32_t Auto_0031e588(void* arg0, uint32_t arg1) {
void* block = *(void**)((uint8_t*)arg0 + 0x0C);
uint32_t v0 = sub_00492010(block, arg1);
uint32_t v1 = sub_00491528(block, arg1);
return sub_0031E5BC(v0, v1);
}
