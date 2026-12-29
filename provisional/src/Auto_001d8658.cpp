// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_flag_001d872c;
extern void* g_ptr_001d8730;
extern void* g_ptr_001d8734;
extern uint32_t* g_ptr_001d8738;
extern uint32_t g_val_001d8740;
extern uint8_t g_data_001d873c;
void* FUN_00543010(void* arg0);
void* FUN_00190a78(void* arg0, uint32_t arg1, void* arg2);
void FUN_001ba588(void* arg0);
void* FUN_00230010(void* arg0, uint32_t arg1);
void* FUN_00239ddc(void);
void* FUN_001b9e24(void* arg0, void* arg1);
extern "C" void* Auto_001d8658(void* arg0) __asm__("Auto_001d8658");
extern "C" void* Auto_001d8658(void* arg0) {
void* r2v;
if (g_flag_001d872c != 0) r2v = FUN_00543010(g_ptr_001d8730); else r2v = 0;
uint8_t* r0p = (uint8_t*)FUN_00190a78(g_ptr_001d8734, 4, r2v);
uint8_t* r4 = *(uint8_t**)(r0p + 0x3c);
FUN_001ba588(r4);
if (*(uint16_t*)(r4 + 0x14) != 0x40) return FUN_00230010(arg0, 0x32);
uint8_t* t = (uint8_t*)FUN_00239ddc();
if (t != 0) {
    t = (uint8_t*)FUN_00239ddc();
    if (*(uint8_t*)(t + 0x87) != 3) {
        if (g_flag_001d872c != 0) r2v = FUN_00543010(g_ptr_001d8730); else r2v = 0;
        FUN_00190a78(g_ptr_001d8734, 4, r2v);
    }
}
uint32_t tmp[4];
tmp[0] = g_val_001d8740;
tmp[1] = g_ptr_001d8738[0];
tmp[2] = g_ptr_001d8738[1];
tmp[3] = (uint32_t)(uintptr_t)&g_data_001d873c;
return FUN_001b9e24(arg0, (void*)tmp);
}
