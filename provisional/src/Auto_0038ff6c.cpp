// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_001048b4();
void* sub_004a54b4(void*);
void sub_00380d14(void*, void*, void*);
extern "C" void Auto_0038ff6c(void* arg0, void* arg1) __asm__("Auto_0038ff6c");
extern "C" void Auto_0038ff6c(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* a = (uint8_t*)arg1;
uint8_t* p8 = *(uint8_t**)(a + 0x08);
*(uint32_t*)(self + 0x54) = *(uint32_t*)(p8 + 0x0c);
*(uint32_t*)(self + 0x60) = *(uint32_t*)(p8 + 0x04);
*(uint32_t*)(self + 0x64) = *(uint32_t*)(p8 + 0x08);
*(uint8_t*)(self + 0x5c) = 1u;
uint8_t* p28 = *(uint8_t**)(a + 0x28);
uint8_t* vtbl = *(uint8_t**)p28;
void* (*fn)(void*) = *(void*(*)(void*))vtbl;
void* ret = fn(p28);
uint8_t* r0 = (uint8_t*)ret;
uint32_t type = *(uint32_t*)(r0 + 0x30);
uint32_t r6 = 2u;
uint32_t r5v = 0u;
if (type == 0x6fu) {
    *(uint8_t*)(self + 0x70) = (uint8_t)r6;
    *(uint32_t*)(self + 0x74) = 1u;
    *(uint8_t*)(self + 0x98) = (uint8_t)r5v;
    return;
}
*(uint8_t*)(self + 0x70) = (uint8_t)r6;
*(uint32_t*)(self + 0x74) = 1u;
*(uint8_t*)(self + 0x98) = (uint8_t)r5v;
uint8_t* r5ptr = self + 0xa4;
void* g = sub_001048b4();
uint8_t* n = *(uint8_t**)((uint8_t*)g + 0x24);
n = *(uint8_t**)(n + 0xcc);
n = *(uint8_t**)(n + 0x0c);
n = *(uint8_t**)(n + 0xf8);
void* vec = sub_004a54b4(n);
uint8_t* vr = (uint8_t*)vec;
*(uint32_t*)r5ptr = *(uint32_t*)vr;
*(uint32_t*)(r5ptr + 4) = *(uint32_t*)(vr + 4);
*(uint32_t*)(r5ptr + 8) = *(uint32_t*)(vr + 8);
g = sub_001048b4();
n = *(uint8_t**)((uint8_t*)g + 0x24);
n = *(uint8_t**)(n + 0xcc);
n = *(uint8_t**)(n + 0x0c);
*(uint8_t**)(self + 0x94) = n;
}
