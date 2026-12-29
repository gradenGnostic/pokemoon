// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
static uint32_t G_0018f7f4;
extern "C" uint32_t Auto_0018f6e8(void* arg0, void* arg1) __asm__("Auto_0018f6e8");
extern "C" uint32_t Auto_0018f6e8(void* arg0, void* arg1) {
uint8_t sp[12];
uint8_t* r5 = (uint8_t*)arg0;
void* r4 = *(void**)((uint8_t*)arg1 + 4);
uint32_t ret = 0;
if (r4 == 0) {
    *(uint16_t*)sp = 0;
    ret = ((uint32_t(*)(void*, void*, uint32_t))0x2343fc)(r5, sp, 2u);
} else if (G_0018f7f4 == 1) {
    ((void(*)(void*, uint32_t))0x1b9ff4)(sp, 0u);
    ((void(*)(void*, void*, uint32_t))0x1b9f30)(sp, r4, 0u);
    uint32_t v = *(uint32_t*)((uint8_t*)sp + 4);
    *(uint16_t*)(sp + 8) = (uint16_t)v;
    ((uint32_t(*)(void*, void*, uint32_t))0x2343fc)(r5, sp + 8, 2u);
    void* p = *(void**)((uint8_t*)sp + 0);
    uint32_t len = *(uint32_t*)((uint8_t*)sp + 4);
    ((uint32_t(*)(void*, void*, uint32_t))0x2343fc)(r5, p, len);
    ret = ((uint32_t(*)(void*))0x1ba02c)(sp);
} else {
    uint32_t v = ((uint32_t(*)(void*))0x48096c)(arg1);
    v = v + 1;
    *(uint16_t*)sp = (uint16_t)v;
    ((uint32_t(*)(void*, void*, uint32_t))0x2343fc)(r5, sp, 2u);
    uint16_t cnt = *(uint16_t*)sp;
    ret = ((uint32_t(*)(void*, void*, uint32_t))0x2343fc)(r5, r4, (uint32_t)cnt << 1);
}
return ret;
}
