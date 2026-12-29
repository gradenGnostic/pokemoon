// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0036e044;
extern void* DAT_0036e048;
void* sub_0x00370e0c(uint32_t, void*);
void* sub_0x00373464(void*);
void sub_0x003718ac(void*);
extern "C" uint32_t* Auto_0036dfb8(void* arg0) __asm__("Auto_0036dfb8");
extern "C" uint32_t* Auto_0036dfb8(void* arg0) {
if (DAT_0036e044 != 0) return (uint32_t*)DAT_0036e044;
uint8_t* base = (uint8_t*)sub_0x00370e0c(0x20u, arg0);
void* constructed;
if (base == 0) {
    constructed = sub_0x00373464((void*)0x10);
} else {
    for (uint32_t i = 0u; i < 0x20u; ++i) base[i] = 0u;
    constructed = sub_0x00373464((void*)(base + 0x10));
}
void* initial = DAT_0036e048;
*(void**)constructed = initial;
if (base != 0) sub_0x003718ac((void*)base);
DAT_0036e048 = constructed;
if (base == 0) DAT_0036e044 = 0; else DAT_0036e044 = (void*)base;
return (uint32_t*)DAT_0036e044;
}
