// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef uint32_t (*FUN_0019a6b8_fn8)(void*, void*);
typedef void (*FUN_0019a6b8_fn28)(void*, uint32_t);
extern "C" uint32_t Auto_0019a6b8(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0019a6b8");
extern "C" uint32_t Auto_0019a6b8(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* p = (uint8_t*)arg1;
uint8_t* obj = *(uint8_t**)(self + 0x3c);
if (obj == 0) return 0;
uint16_t v = *(uint16_t*)(p + 6);
v = (uint16_t)((uint16_t)((v << 8) & 0xff00u) | (uint16_t)((v >> 8) & 0x00ffu));
uint16_t tmp = v;
void** vt = *(void***)obj;
if (((FUN_0019a6b8_fn8)vt[2])(obj, (void*)&tmp) == 0) return 0;
v = (uint16_t)((uint16_t)((tmp << 8) & 0xff00u) | (uint16_t)((tmp >> 8) & 0x00ffu));
*(uint16_t*)(p + 6) = v;
vt = *(void***)obj;
((FUN_0019a6b8_fn28)vt[10])(obj, 0x40u);
*(uint8_t*)(self + 4) = 1;
uint32_t* dst = (uint32_t*)(self + 0x0c);
uint32_t* src = (uint32_t*)(p + 4);
dst[0]=src[0]; dst[1]=src[1]; dst[2]=src[2]; dst[3]=src[3]; dst[4]=src[4]; dst[5]=src[5]; dst[6]=src[6];
(void)arg2;
(void)arg3;
return 1;
}
