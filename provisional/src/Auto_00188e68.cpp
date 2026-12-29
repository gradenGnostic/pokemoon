// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef void (*vfn1_t)(void*);
void* sub_00230558(void* arg0);
void sub_002feaa8(void* arg0);
extern "C" void* Auto_00188e68(void* arg0) __asm__("Auto_00188e68");
extern "C" void* Auto_00188e68(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t i = 0;
while (i < ((*(uint32_t*)(self + 8) - *(uint32_t*)(self + 4)) >> 2)) {
    uint32_t begin = *(uint32_t*)(self + 4);
    uint32_t obj = *(uint32_t*)(uintptr_t)(begin + i * 4);
    if (obj != 0) {
        uint32_t vt = *(uint32_t*)(uintptr_t)obj;
        ((vfn1_t)(uintptr_t)*(uint32_t*)(uintptr_t)(vt + 4))((void*)(uintptr_t)obj);
    }
    uint32_t base2 = *(uint32_t*)(self + 0x10);
    uint32_t obj2 = *(uint32_t*)(uintptr_t)(base2 + i * 4);
    if (obj2 != 0) {
        uint32_t vt2 = *(uint32_t*)(uintptr_t)obj2;
        ((vfn1_t)(uintptr_t)*(uint32_t*)(uintptr_t)(vt2 + 4))((void*)(uintptr_t)obj2);
    }
    i++;
}
uint32_t p1c = *(uint32_t*)(self + 0x1c);
if (p1c != 0) {
    uint32_t vt = *(uint32_t*)(uintptr_t)p1c;
    ((vfn1_t)(uintptr_t)*(uint32_t*)(uintptr_t)(vt + 4))((void*)(uintptr_t)p1c);
}
void* p = sub_00230558((void*)(self + 0x50));
p = sub_00230558((void*)((uint8_t*)p - 0x18));
p = sub_00230558((void*)((uint8_t*)p - 0x18));
uint8_t* r4 = (uint8_t*)p - 0x10;
uint32_t b = *(uint32_t*)r4;
if (b != 0) {
    uint32_t fn = *(uint32_t*)(uintptr_t)(b - 8);
    if (fn != 0) ((vfn1_t)(uintptr_t)fn)((void*)(uintptr_t)(b - 8));
    else sub_002feaa8((void*)(uintptr_t)(b - 8));
}
r4 = r4 - 0x0c;
b = *(uint32_t*)r4;
if (b != 0) {
    uint32_t fn = *(uint32_t*)(uintptr_t)(b - 8);
    if (fn != 0) ((vfn1_t)(uintptr_t)fn)((void*)(uintptr_t)(b - 8));
    else sub_002feaa8((void*)(uintptr_t)(b - 8));
}
return (void*)(r4 - 4);
}
