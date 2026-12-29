// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t sub_48ce5c(void*, uint32_t);
extern "C" uint8_t sub_48cf94(void*, uint32_t);
extern "C" uint32_t sub_2da730(void*, uint32_t);
extern "C" void Auto_004afa98(void* arg0, int32_t arg1) __asm__("Auto_004afa98");
extern "C" void Auto_004afa98(void* arg0, int32_t arg1) {
if (arg1 != 2) return;
uint8_t* derived = (uint8_t*)arg0 - 0x18;
void* p40 = *(void**)(derived + 0x40);
uint32_t a = sub_48ce5c(p40, 2u);
uint8_t b = sub_48cf94(p40, a);
void* p30 = *(void**)(derived + 0x30);
*(uint8_t*)((uint8_t*)p30 + 0xe5) = b;
if (*(uint8_t*)((uint8_t*)p40 + 0x28) == 6u) {
    uint32_t c = sub_2da730(p40, a);
    *(uint32_t*)((uint8_t*)p30 + 0xdc) = c;
}
}
