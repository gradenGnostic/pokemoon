// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0032a534(void* arg0, uint32_t* arg1, int32_t arg2) __asm__("Auto_0032a534");
extern "C" void Auto_0032a534(void* arg0, uint32_t* arg1, int32_t arg2) {
void* self = arg0;
uint32_t* src = arg1;
int32_t countIn = arg2;
if (src == 0) { }
void* old = *(void**)((uint8_t*)self + 0xe0);
if (old != 0) {
    void* allocator = *(void**)((uint8_t*)self + 0x4);
    void** vtable = *(void***)allocator;
    ((void (*)(void*, void*))vtable[4])(allocator, old);
}
*(int32_t*)((uint8_t*)self + 0xc8) = countIn;
if (countIn != 0) {
    void* allocator = *(void**)((uint8_t*)self + 0x4);
    void** vtable = *(void***)allocator;
    void* neu = ((void* (*)(void*, uint32_t))vtable[2])(allocator, (uint32_t)countIn * 4u);
    *(void**)((uint8_t*)self + 0xe0) = neu;
}
uint32_t count = *(uint32_t*)((uint8_t*)self + 0xc8);
if (count == 0) return;
uint32_t r0 = count & 1u;
uint32_t r1 = 0;
uint32_t* dst = *(uint32_t**)((uint8_t*)self + 0xe0);
if (r0 == 1) {
    dst[0] = src[0];
    r1 = 1;
}
while (count > r0) {
    dst[r1] = src[r1];
    ++r1;
    dst[r1] = src[r1];
    ++r1;
    r0 += 2;
}
}
