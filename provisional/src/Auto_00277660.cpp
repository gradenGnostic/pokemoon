// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00277aac(void* arg0, void* arg1, void* arg2);
extern "C" void Auto_00277660(void* arg0, void* arg1) __asm__("Auto_00277660");
extern "C" void Auto_00277660(void* arg0, void* arg1) {
uint32_t buf[10];
FUN_00277aac(arg1, (void*)((uint8_t*)arg0 + 0x18), (void*)buf);
((uint32_t*)((uint8_t*)arg0 + 0x24))[0] = buf[0];
((uint32_t*)((uint8_t*)arg0 + 0x24))[1] = buf[1];
((uint32_t*)((uint8_t*)arg0 + 0x24))[2] = buf[2];
((uint32_t*)((uint8_t*)arg0 + 0x30))[0] = buf[3];
((uint32_t*)((uint8_t*)arg0 + 0x30))[1] = buf[4];
((uint32_t*)((uint8_t*)arg0 + 0x30))[2] = buf[5];
((uint32_t*)((uint8_t*)arg0 + 0x3c))[0] = buf[6];
((uint32_t*)((uint8_t*)arg0 + 0x3c))[1] = buf[7];
((uint32_t*)((uint8_t*)arg0 + 0x3c))[2] = buf[8];
}
