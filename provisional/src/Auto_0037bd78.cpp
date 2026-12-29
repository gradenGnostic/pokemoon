// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_003a51cc(void* arg0);
void* FUN_004a5674(void* arg0);
float FUN_0037e084(void* arg0);
extern const float DAT_0037BE24;
extern const float DAT_0037BE28;
extern "C" float Auto_0037bd78(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_0037bd78");
extern "C" float Auto_0037bd78(uint8_t* arg0, uint8_t* arg1) {
(void)*(int32_t*)((uint8_t*)arg1 + 4);
uint8_t* p = *(uint8_t**)((uint8_t*)arg0 + 0x44);
p = *(uint8_t**)(p + 0x94);
p = *(uint8_t**)(p + 0x24);
uint8_t* r4 = *(uint8_t**)(p + 0xcc);
int32_t idx = FUN_003a51cc((void*)r4);
uint8_t* obj = 0;
if ((uint32_t)idx < 0x20u) {
  obj = *(uint8_t**)(r4 + (uint32_t)idx * 4 + 0x0c);
} else if ((uint32_t)idx == 0x20u) {
  return 0.0f;
}
void* r = FUN_004a5674(*(void**)(obj + 0xf8));
uint32_t buf[4];
buf[0] = ((uint32_t*)r)[0];
buf[1] = ((uint32_t*)r)[1];
buf[2] = ((uint32_t*)r)[2];
buf[3] = ((uint32_t*)r)[3];
return FUN_0037e084((void*)buf) * DAT_0037BE24 * DAT_0037BE28;
}
