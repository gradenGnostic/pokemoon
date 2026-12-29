// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00359928(void*, float);
extern void FUN_00359898(void*, float);
extern void FUN_00359808(void*, float);
extern void FUN_0049b2d8(void*, void*, void*);
extern "C" void Auto_003589d0(void* arg0, float arg1, float arg2, float arg3) __asm__("Auto_003589d0");
extern "C" void Auto_003589d0(void* arg0, float arg1, float arg2, float arg3) {
uint8_t buf[0xC0];
FUN_00359928(buf + 0x90, arg3);
FUN_00359898(buf + 0x60, arg2);
FUN_00359808(buf + 0x30, arg1);
FUN_0049b2d8(buf, buf + 0x30, buf + 0x60);
FUN_0049b2d8(arg0, buf, buf + 0x90);
}
