// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002bb6d4(void*, int32_t);
void FUN_00556c08(void*, int32_t, float);
void FUN_0025be74(int32_t, float);
void FUN_0025beb8(int32_t, uint32_t, int32_t);
void FUN_00287f9c(void*, void*, void*);
extern "C" uint32_t Auto_002bb558(void* arg0, int32_t arg1, void* arg2) __asm__("Auto_002bb558");
extern "C" uint32_t Auto_002bb558(void* arg0, int32_t arg1, void* arg2) {
uint8_t* base = static_cast<uint8_t*>(arg0);
uint8_t* r6 = base + arg1 * 16;
int32_t lo = *reinterpret_cast<int32_t*>(r6 + 0x1c);
int32_t hi = *reinterpret_cast<int32_t*>(r6 + 0x20);
if (hi < lo) FUN_002bb6d4(base, arg1);
float s16 = *reinterpret_cast<const float*>(static_cast<uintptr_t>(0x002BB5F0));
FUN_00556c08(r6 + 0x14, 0, s16);
int32_t sx = static_cast<int8_t>(arg1);
FUN_0025be74(sx, s16);
uint32_t* fieldPtr = reinterpret_cast<uint32_t*>(base + arg1 * 12 + 0x54);
if (*fieldPtr == 0) {
uint32_t g = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x002BB5F4));
FUN_0025beb8(sx, g, arg1);
}
FUN_00287f9c(fieldPtr, fieldPtr + 1, static_cast<uint8_t*>(arg2) + 4);
return 1;
}
