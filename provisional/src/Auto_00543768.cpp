// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* sub_001BB798(uint32_t arg0);
extern uint8_t* sub_00589864(uint8_t* arg0, uint8_t* arg1);
extern void sub_0018E37C(void* arg0, uint8_t* arg1, uint8_t* arg2, uint32_t arg3, uint32_t arg4);
extern "C" void Auto_00543768(uint32_t arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00543768");
extern "C" void Auto_00543768(uint32_t arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t key;
uint8_t* base;
key = 1;
base = sub_001BB798(*(uint32_t*)(arg1 + 0x58) >> 22);
sub_0018E37C(*(void**)(sub_00589864(base + 0x10, &key) + 0x14), arg1, arg1 + 0x80, 1, arg2);
key = 2;
base = sub_001BB798(*(uint32_t*)(arg1 + 0x58) >> 22);
sub_0018E37C(*(void**)(sub_00589864(base + 0x10, &key) + 0x14), arg1, arg1 + 0x90, 2, arg2);
key = 3;
base = sub_001BB798(*(uint32_t*)(arg1 + 0x58) >> 22);
sub_0018E37C(*(void**)(sub_00589864(base + 0x10, &key) + 0x14), arg1, arg1 + 0xa0, 3, arg2);
key = 4;
base = sub_001BB798(*(uint32_t*)(arg1 + 0x58) >> 22);
sub_0018E37C(*(void**)(sub_00589864(base + 0x10, &key) + 0x14), arg1, arg1 + 0xe4, 4, arg2);
}
