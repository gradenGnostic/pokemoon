// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* sub_001BB798(uint32_t arg0);
extern uint8_t* sub_00589864(uint8_t* arg0, uint8_t* arg1);
extern void sub_0018E254(void* arg0, uint8_t* arg1, uint8_t* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern "C" void Auto_00543400(uint32_t arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00543400");
extern "C" void Auto_00543400(uint32_t arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t key;
uint8_t* base;
key = 1;
base = sub_001BB798(*(uint32_t*)(arg1 + 0x58) >> 22);
sub_0018E254(*(void**)(sub_00589864(base + 0x10, &key) + 0x14), arg1, arg1 + 0x80, 1, arg2, arg3);
key = 2;
base = sub_001BB798(*(uint32_t*)(arg1 + 0x58) >> 22);
sub_0018E254(*(void**)(sub_00589864(base + 0x10, &key) + 0x14), arg1, arg1 + 0x88, 2, arg2, arg3);
key = 3;
base = sub_001BB798(*(uint32_t*)(arg1 + 0x58) >> 22);
sub_0018E254(*(void**)(sub_00589864(base + 0x10, &key) + 0x14), arg1, arg1 + 0x94, 3, arg2, arg3);
key = 4;
base = sub_001BB798(*(uint32_t*)(arg1 + 0x58) >> 22);
sub_0018E254(*(void**)(sub_00589864(base + 0x10, &key) + 0x14), arg1, arg1 + 0x1a4, 4, arg2, arg3);
}
