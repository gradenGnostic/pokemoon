// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003f2bb8(void*);
extern "C" int32_t Auto_003f2814(void* arg0, uint32_t arg1) __asm__("Auto_003f2814");
extern "C" int32_t Auto_003f2814(void* arg0, uint32_t arg1) {
uint8_t* p = (uint8_t*)arg0;
void* o8 = *(void**)(p + 8);
uint32_t f4 = *(uint32_t*)(p + 4);
void** vt8 = *(void***)o8;
typedef int32_t (*Fn3)(void*, uint32_t, uint32_t);
int32_t v = ((Fn3)vt8[7])(o8, arg1, f4);
if (v != 0) return 2;
void* o4 = *(void**)(p + 4);
void** vt4 = *(void***)o4;
typedef int32_t (*Fn2)(void*, uint32_t);
int32_t r = ((Fn2)vt4[6])(o4, 0);
if (r == 1) {
    FUN_003f2bb8(p);
    *(uint8_t*)(p + 0x41) = 1;
}
return r;
}
