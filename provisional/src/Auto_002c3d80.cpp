// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002c3d80(void* arg0) __asm__("Auto_002c3d80");
extern "C" void Auto_002c3d80(void* arg0) {
uint8_t* s = (uint8_t*)arg0;
uint8_t* p = *(uint8_t**)(s + 0x28);
*(uint32_t*)(p + 4) = 0;
*(uint8_t*)(p + 0x45) = 0;
uint8_t* r5 = p + 0x18;
*(uint8_t*)(p + 0x40) = 0;
*(uint32_t*)(p + 0x38) = 0;
uint8_t* obj = *(uint8_t**)(s + 0x24);
uintptr_t* ovt = (uintptr_t*)*(uintptr_t*)obj;
int32_t v = ((int32_t(*)(uint8_t*))ovt[0x0C / 4])(obj);
float f = (float)v * (*(float*)(s + 0x20) * *(float*)(s + 8));
*(int16_t*)(r5 + 0x24) = (int16_t)(int32_t)f;
*(uint32_t*)(r5 + 0) = *(uint32_t*)(s + 0);
*(uint32_t*)(r5 + 4) = *(uint32_t*)(s + 4);
}
