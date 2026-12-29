// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00109058(void*, void*);
void FUN_00109174(void*, void*);
void FUN_004854bc(void*, void*);
extern "C" bool Auto_002aae08(void* arg0, uint32_t* arg1) __asm__("Auto_002aae08");
extern "C" bool Auto_002aae08(void* arg0, uint32_t* arg1) {
uint8_t* self = static_cast<uint8_t*>(arg0);
uint32_t frame[24] = {};
FUN_00109058(&frame[10], self + 0x48);
frame[7] = arg1[0];
frame[8] = arg1[1];
frame[9] = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x002AAEA0));
FUN_00109174(&frame[4], &frame[10]);
FUN_004854bc(&frame[0], self);
float x0 = *reinterpret_cast<float*>(&frame[4]);
float x1 = *reinterpret_cast<float*>(&frame[5]);
float a = *reinterpret_cast<float*>(&frame[0]);
float b = *reinterpret_cast<float*>(&frame[2]);
if (!(a <= x0 && x0 <= b)) return false;
float c = *reinterpret_cast<float*>(&frame[3]);
float d = *reinterpret_cast<float*>(&frame[1]);
if (!(c <= x1 && x1 <= d)) return false;
return true;
}
