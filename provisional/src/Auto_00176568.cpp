// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00176568(uint32_t* arg0, int32_t* arg1, float arg2) __asm__("Auto_00176568");
extern "C" void Auto_00176568(uint32_t* arg0, int32_t* arg1, float arg2) {
float saved = arg2;
uint32_t* self = arg0;
float result = ((float(*)(uint32_t*, float))((uint32_t*)*self)[35])(self, saved);
uint32_t* p = (uint32_t*)self[1];
uint8_t* bp = (uint8_t*)p + 0x800 + 0x68;
*(float*)bp = saved;
*((float*)bp + 1) = result;
}
