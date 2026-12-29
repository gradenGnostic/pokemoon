// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x3c88dc(void*, uint32_t, uint32_t, uint32_t, uint32_t);
uint32_t sub_0x3c8888(void*);
uint32_t sub_0x3cb264(void*);
extern "C" void Auto_004affd0(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_004affd0");
extern "C" void Auto_004affd0(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* base = (uint8_t*)arg0 - 0x18;
void* range = arg1;
(void)arg2;
(void)arg3;
void* begin = *(void**)range;
void* endp = *(void**)((uint8_t*)range + 4);
void* obj = *(void**)(base + 0x30);
uint32_t idx = 0;
uint8_t* cur = (uint8_t*)begin;
while (cur != (uint8_t*)endp) {
    uint32_t a = *(uint32_t*)(cur + 0x14);
    uint32_t b = *(uint32_t*)(cur + 0x10);
    uint32_t flag = (a == 0 && b == 0) ? 0 : 1;
    sub_0x3c88dc(obj, idx, flag, b, a);
    cur += 0x18;
    idx++;
}
uint32_t r0 = sub_0x3c8888(obj);
if (r0 == 0) {
    *(uint32_t*)(base + 0x14) = 6;
} else {
    uint32_t r1 = sub_0x3cb264(base);
    if (r1 == 0) {
        *(uint32_t*)(base + 0x14) = 5;
    }
}
}
