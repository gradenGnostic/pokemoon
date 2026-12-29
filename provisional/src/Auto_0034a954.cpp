// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_0016dc68(void*);
extern uint32_t DAT_0034a9d4;
extern float DAT_0034a9d0;
extern "C" void Auto_0034a954(void* arg0, void* arg1) __asm__("Auto_0034a954");
extern "C" void Auto_0034a954(void* arg0, void* arg1) {
uint8_t** p = (uint8_t**)arg1;
uint8_t* out = FUN_0016dc68(*p);
uint32_t r3 = DAT_0034a9d4;
float s0 = DAT_0034a9d0;
uint32_t idx = 0;
for (uint32_t i = 0; i < 0x30; i++) {
    uint32_t ip = idx | 0x80000000u;
    *(uint32_t*)out = ip; out += 4;
    *(uint32_t*)out = r3; out += 4;
    *(float*)out = s0; out += 4;
    *(float*)out = s0; out += 4;
    *(float*)out = s0; out += 4;
    *(float*)out = s0; out += 4;
    ip = (idx + 1) | 0x80000000u;
    *(uint32_t*)out = ip; out += 4;
    *(uint32_t*)out = r3; out += 4;
    *(float*)out = s0; out += 4;
    *(float*)out = s0; out += 4;
    *(float*)out = s0; out += 4;
    *(float*)out = s0; out += 4;
    idx += 2;
}
*p = out;
}
