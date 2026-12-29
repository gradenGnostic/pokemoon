// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_0030252c(void*, uint32_t);
extern void FUN_003ae7a8(uint32_t, int32_t, int32_t, int32_t);
extern void* g_00303bec_global;
extern float g_00303bec_const;
extern int32_t FUN_00499a50(void*, uint32_t);
extern void FUN_003537cc(void*, uint32_t, int32_t);
extern void FUN_00352e68(void*, uint32_t, int32_t);
extern void FUN_00350c84(void*, uint32_t, float);
extern "C" int32_t Auto_00303bec(void* arg0) __asm__("Auto_00303bec");
extern "C" int32_t Auto_00303bec(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
if (*reinterpret_cast<uint32_t*>(p + 0x10) == 0) return 0;
uint32_t x = *reinterpret_cast<uint32_t*>(p + 0x18);
int32_t idx = FUN_0030252c(arg0, x);
uint32_t* arr1 = *reinterpret_cast<uint32_t**>(p + 0x7c);
uint8_t* base = *reinterpret_cast<uint8_t**>(p + 0x08);
uint32_t ip = arr1[idx];
uint32_t r5 = *reinterpret_cast<uint32_t*>(base + ((uint32_t)idx << 5) + 0x1c);
if (ip != (uint32_t)-1) {
    FUN_003ae7a8(ip, 0, -1, 0);
}
if (p[0xb8] != 1) {
    if (r5 == (uint32_t)(uintptr_t)g_00303bec_global) return 0;
}
void* obj = *reinterpret_cast<void**>(p + 0x04);
if (FUN_00499a50(obj, r5) == 0) {
    FUN_003537cc(obj, r5, 1);
}
FUN_00352e68(obj, r5, 1);
float c = g_00303bec_const;
FUN_00350c84(obj, r5, c);
return 1;
}
