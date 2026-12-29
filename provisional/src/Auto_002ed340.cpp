// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_0049a13c(void*);
extern uint32_t DAT_002ed3c8;
extern "C" bool Auto_002ed340(void* arg0) __asm__("Auto_002ed340");
extern "C" bool Auto_002ed340(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* node = *(uint8_t**)(self + 0x0c);
uint8_t* obj = (uint8_t*)FUN_0049a13c(*(void**)(self + 8));
uint8_t* target = *(uint8_t**)(obj + 0x10);
float sx = *(float*)(node + 0x1c);
float sy = *(float*)(node + 0x20);
float sz = *(float*)(node + 0x24);
uint8_t* cur = *(uint8_t**)(node + 0x0c);
while (cur != 0 && cur != target) {
  sx += *(float*)(cur + 0x1c);
  sy += *(float*)(cur + 0x20);
  sz += *(float*)(cur + 0x24);
  cur = *(uint8_t**)(cur + 0x0c);
}
float dx = sx - *(float*)(self + 0x54);
float dy = sy - *(float*)(self + 0x58);
float dz = sz - *(float*)(self + 0x5c);
float dist2 = dx * dx + dy * dy + dz * dz;
float dist = __builtin_sqrtf(dist2);
uint32_t dbits = *(uint32_t*)&dist;
return (int32_t)dbits >= (int32_t)DAT_002ed3c8;
}
