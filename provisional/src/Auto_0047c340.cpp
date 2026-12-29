// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001af3d8(void* arg0, void* arg1);
uint32_t FUN_002343fc(void* arg0, void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_0047c340(void* arg0, void* arg1) __asm__("Auto_0047c340");
extern "C" uint32_t Auto_0047c340(void* arg0, void* arg1) {
uint8_t flag;
uint8_t b0;
uint8_t b4;
uint32_t zero;
FUN_001af3d8(arg1, arg0);
flag = *(uint8_t*)((uint8_t*)arg1 + 0x3b);
if (flag != 0) {
    return (uint32_t)flag;
}
b4 = 0;
b0 = *(uint8_t*)((uint8_t*)arg0 + 0x30);
FUN_002343fc(arg1, (b0 != 0) ? (void*)&b4 : (void*)&b0, 1);
zero = 0;
return FUN_002343fc(arg1, &zero, 4);
}
