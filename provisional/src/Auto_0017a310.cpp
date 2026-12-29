// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_001e82f0(void*, uint32_t);
extern void FUN_001e8360(void*);
extern void FUN_0021aec4(void*, void*, void*, void*, uint32_t*, float);
extern "C" void Auto_0017a310(void* arg0, void* arg1, void* arg2, uint16_t* arg3, float arg4) __asm__("Auto_0017a310");
extern "C" void Auto_0017a310(void* arg0, void* arg1, void* arg2, uint16_t* arg3, float arg4) {
uint8_t tmp[0x78];
uint32_t val;
void* p;
void* a;
void* b;
void* c;
void* obj;
FUN_001e82f0(tmp, 0);
p = *(void**)((uint8_t*)arg0 + 4);
a = *(void**)((uint8_t*)p + 0x14);
b = *(void**)((uint8_t*)a + 0x44);
if (b != 0) {
    c = *(void**)((uint8_t*)b + 0x40);
    if (c != 0) {
        obj = *(void**)((uint8_t*)c + 0x2C);
        if (obj != 0) {
            uint32_t (*fn)(void*) = *(uint32_t (**)(void*))((uint8_t*)*(void**)obj + 0x2C);
            if (fn(obj) != 0) {
                val = (uint32_t)(*arg3);
                FUN_0021aec4(b, tmp, arg1, arg2, &val, arg4);
            }
        }
    }
}
FUN_001e8360(tmp);
}
