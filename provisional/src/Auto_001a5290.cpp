// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t D_001A5328;
extern uint32_t D_001A532C;
void* f_55f368(void*);
void f_55f418(void*, void*, void*, void*);
extern "C" void* Auto_001a5290(void* arg0) __asm__("Auto_001a5290");
extern "C" void* Auto_001a5290(void* arg0) {
uint8_t* s = (uint8_t*)arg0;
uint8_t* sub = s + 8;
*(uint32_t*)s = D_001A5328;
s[4] = 0;
*(uint32_t*)(s + 8) = 0;
*(uint32_t*)(s + 0x18) = 0;
*(uint32_t*)(s + 0x1C) = 0;
s[0x20] = 0;
s[0x21] = (uint8_t)D_001A5328;
*(uint32_t*)(s + 0x14) = 0;
*(uint32_t*)(s + 0x10) = 0;
*(uint32_t*)(s + 0x0C) = 0;
{
    void* node = f_55f368(sub);
    *(void**)(s + 0x18) = node;
    *(uint32_t*)((uint8_t*)node + 4) = 0;
    *(void**)((uint8_t*)node + 8) = node;
    *(void**)((uint8_t*)node + 0xC) = node;
}
*(uint32_t*)s = D_001A532C;
{
    void* ip = *(void**)(s + 0x18);
    void* tmp0 = *(void**)((uint8_t*)ip + 8);
    void* tmp1 = ip;
    void* out = 0;
    f_55f418(&out, sub, &tmp0, &tmp1);
}
return arg0;
}
