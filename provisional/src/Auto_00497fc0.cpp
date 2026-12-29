// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_004982f0(void* arg0);
extern "C" void Auto_00497fc0(const void* arg0, void* arg1, const void* arg2, const void* arg3) __asm__("Auto_00497fc0");
extern "C" void Auto_00497fc0(const void* arg0, void* arg1, const void* arg2, const void* arg3) {
const uint8_t* a2 = (const uint8_t*)arg2;
const uint8_t* a3 = (const uint8_t*)arg3;
uint8_t* out = (uint8_t*)arg1;
uint8_t a2flag = a2[4];
uint8_t a3flag = a3[4];
if (a2flag != 0) {
    out[0] = a2[0];
    out[1] = a2[1];
    out[2] = a2[2];
    out[3] = a2[3];
}
if (a3flag != 0) {
    out[4] = a3[0];
    out[5] = a3[1];
    out[6] = a3[2];
    out[7] = a3[3];
}
uint8_t cond_clear = (uint8_t)((a3flag != 0 && a2flag == 0) ? 1 : 0);
uint8_t cond_set = (uint8_t)((a3flag == 0 && a2flag != 0) ? 1 : 0);
if (out[9] != 0 && cond_clear != 0) {
    out[8] = 0;
    out[9] = 0;
    out[10] = 0;
    out[11] = 0;
    return;
}
if (out[10] != 0 && cond_set != 0) {
    const uint8_t* p = (const uint8_t*)arg0 + 8;
    uint32_t pv = (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
    out[8] = 1;
    out[9] = 0;
    out[10] = 0;
    out[11] = (uint8_t)FUN_004982f0((void*)(uintptr_t)pv);
    return;
}
out[8] = a2flag;
out[9] = (uint8_t)(((cond_set != 0) || (out[9] != 0)) ? 1 : 0);
out[10] = (uint8_t)(((cond_clear != 0) || (out[10] != 0)) ? 1 : 0);
{
    const uint8_t* p = (const uint8_t*)arg0 + 8;
    uint32_t pv = (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
    int32_t callres = FUN_004982f0((void*)(uintptr_t)pv);
    uint8_t v = 0;
    if (callres != 0) {
        v = a2flag;
    }
    out[11] = (uint8_t)(((v != 0) || (out[11] != 0)) ? 1 : 0);
}
}
