// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_vtbl_00442c60[];
void FUN_00108a70(uint32_t arg0, uint32_t arg1);
typedef uint32_t (*FUN_00442c60_mfn_t)(void*);
extern "C" void* Auto_00442c60(void* arg0) __asm__("Auto_00442c60");
extern "C" void* Auto_00442c60(void* arg0) {
*(void**)arg0 = g_vtbl_00442c60;
uint32_t v0 = (*(FUN_00442c60_mfn_t*)((uint8_t*)g_vtbl_00442c60 + 8))(arg0);
uint32_t v1 = (*(FUN_00442c60_mfn_t*)((uint8_t*)*(void**)arg0 + 0xC))(arg0);
FUN_00108a70(v0, v1);
*((uint8_t*)arg0 + 0x35C) = 0;
return arg0;
}
