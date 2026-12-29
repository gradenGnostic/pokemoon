// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_002B7DFC;
uint8_t* FUN_00488864(void* arg0);
uint8_t* FUN_004888d0(void* arg0);
extern "C" void* Auto_002b7d90(void* arg0, void* arg1) __asm__("Auto_002b7d90");
extern "C" void* Auto_002b7d90(void* arg0, void* arg1) {
void** out = (void**)arg0;
out[0] = (void*)0;
out[1] = (void*)0;
out[2] = (void*)0;
if (*(uint32_t*)arg1 == g_002B7DFC) {
    uint32_t v = *(uint32_t*)((uint8_t*)arg1 + 8);
    if ((v + 0xFF000000u) <= 0x10000u) {
        out[0] = arg1;
        out[1] = (void*)(FUN_00488864(arg1) + 8);
        out[2] = (void*)(FUN_004888d0(arg1) + 8);
    }
}
return arg0;
}
