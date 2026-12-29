// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_00232050(void*);
int32_t f_00247c34(void*, void*);
void f_00230218(void*, uint32_t);
extern "C" uint32_t Auto_001e147c(void* arg0) __asm__("Auto_001e147c");
extern "C" uint32_t Auto_001e147c(void* arg0) {
void* tmp = f_00232050(arg0);
void* a0 = 0;
if (tmp != 0) {
    a0 = *(void**)((uint8_t*)tmp + 0xC);
}
void* obj = *(void**)((uint8_t*)arg0 + 0x5C);
if (f_00247c34(a0, obj) == 0) {
    f_00230218(obj, 5);
}
obj = *(void**)((uint8_t*)arg0 + 0x5C);
uint32_t v = *(uint32_t*)((uint8_t*)obj + 4) - 1;
*(uint32_t*)((uint8_t*)obj + 4) = v;
if (v == 0) {
    if (*(uint8_t*)((uint8_t*)obj + 8) == 0) {
        *(uint8_t*)((uint8_t*)obj + 8) = 1;
        (*(void (**)(void*))(*(void**)obj + 1))(obj);
    }
}
*(void**)((uint8_t*)arg0 + 0x5C) = 0;
return 1;
}
