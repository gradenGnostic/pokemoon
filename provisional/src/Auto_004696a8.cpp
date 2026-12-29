// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_0046b7c4(uint32_t arg0, uint8_t* arg1);
void f_00357788(void);
void f_004734dc(void);
void f_00466090(void);
void f_00357778(void);
void f_00470bec(void);
void f_003f2fd0(uint32_t arg0);
void f_00357758(void);
extern "C" void Auto_004696a8(uint32_t arg0, uint8_t* arg1) __asm__("Auto_004696a8");
extern "C" void Auto_004696a8(uint32_t arg0, uint8_t* arg1) {
f_0046b7c4(arg0, arg1);
f_00357788();
f_004734dc();
f_00466090();
f_00357778();
f_00470bec();
*(uint32_t*)(*(uint8_t**)(arg1 + 0x24) + 0x10c) = 0;
f_003f2fd0(*(uint32_t*)(arg1 + 0x24));
f_00357758();
}
