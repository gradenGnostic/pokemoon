// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00167a4c(void*, uint32_t*, uint32_t*, int32_t);
void FUN_00105b38(int32_t, void*, int32_t);
extern "C" double Auto_004a0f94(void* arg0) __asm__("Auto_004a0f94");
extern "C" double Auto_004a0f94(void* arg0) {
void* obj = arg0;
void** vt = *reinterpret_cast<void***>(obj);
if (reinterpret_cast<int32_t(*)(void*)>(vt[4])(obj) == 0) {
    return 0.0;
}
vt = *reinterpret_cast<void***>(obj);
if (reinterpret_cast<int32_t(*)(void*)>(vt[4])(obj) == 0) {
    return 0.0;
}
uint32_t a[2] = {0u, 0u};
uint32_t b = 0u;
uint8_t dest[12] = {0};
int32_t status = FUN_00167a4c(dest, a, &b, (int32_t)0xf0000001);
uint32_t r4 = 0u;
uint32_t r5 = 0u;
if (status >= 0) {
    uint32_t lo = b;
    uint32_t a0 = a[0];
    uint32_t a1 = a[1];
    uint32_t hiB = (uint32_t)((int32_t)lo >> 31);
    uint64_t prod = (uint64_t)a0 * lo;
    r4 = (uint32_t)prod;
    r5 = (uint32_t)((prod >> 32) + (uint64_t)a1 * lo + (uint64_t)a0 * hiB);
} else {
    uint32_t r2 = (uint32_t)status >> 31;
    if (r2 != 0u) {
        FUN_00105b38(status, reinterpret_cast<void*>(0x004A1024), (int32_t)r2);
    }
}
union { uint32_t u[2]; double d; } conv;
conv.u[0] = r4;
conv.u[1] = r5;
return conv.d;
}
