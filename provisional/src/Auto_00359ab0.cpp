// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00100050(void*, void*, uint32_t, uint32_t);
extern void* DAT_00359afc;
extern float DAT_00359b00;
extern "C" void Auto_00359ab0(void* arg0) __asm__("Auto_00359ab0");
extern "C" void Auto_00359ab0(void* arg0) {
uint8_t* b = reinterpret_cast<uint8_t*>(arg0);
void* r = FUN_00100050(b, DAT_00359afc, 0x10, 3);
float c = DAT_00359b00;
float* fr = reinterpret_cast<float*>(r);
for (uint32_t i = 0; i < 12; ++i) fr[i] = c;
}
