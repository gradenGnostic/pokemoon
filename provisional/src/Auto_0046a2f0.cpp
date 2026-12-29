// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_003e6a1c(void* arg0);
void f_002fe954(void* arg0, uint32_t arg1);
void f_004aac34(void* arg0, void* arg1);
uint32_t f_004ab458(void* arg0);
uint32_t f_004aa6a8(void* arg0);
void f_0046ada8(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern "C" void* Auto_0046a2f0(void* arg0, void* arg1) __asm__("Auto_0046a2f0");
extern "C" void* Auto_0046a2f0(void* arg0, void* arg1) {
uint8_t buf[0xA0];
buf[0] = 7;
buf[1] = 0;
buf[2] = 0;
*(uint32_t*)(buf + 4) = 0;
buf[3] = 0;
uint8_t* obj = (uint8_t*)f_003e6a1c(buf + 0x44) - 0x3c;
f_002fe954(obj, 0x68);
*(uint32_t*)(obj + 0x1c) = 0;
f_002fe954(buf, 0xA0);
f_004aac34(arg1, buf);
uint32_t v4 = f_004ab458(arg1);
uint32_t v2 = f_004aa6a8(arg1);
f_0046ada8(arg0, buf, v2, v4, 0, 0);
return (void*)(buf + 0x44);
}
