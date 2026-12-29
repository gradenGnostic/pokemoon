// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_004846f0(void* arg0) __asm__("Auto_004846f0");
extern "C" int32_t Auto_004846f0(void* arg0) {
uint8_t* obj = (uint8_t*)arg0;
uint8_t* sub = obj + 0x78;
void** vt = *(void***)sub;
typedef void (*vfn)(void*);
((vfn)vt[2])(sub);
vt = *(void***)sub;
((vfn)vt[2])(sub);
int32_t r7 = *(int32_t*)(obj + 0xd8) + *(int32_t*)(obj + 0x104) + *(int32_t*)(obj + 0xec);
vt = *(void***)sub;
((vfn)vt[3])(sub);
int8_t b = *(int8_t*)(obj + 8);
int32_t ret = ((int32_t)b + r7) != 0 ? 1 : 0;
void** vt2 = *(void***)sub;
((vfn)vt2[3])(sub);
return ret;
}
