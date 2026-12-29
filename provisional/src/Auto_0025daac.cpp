// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t svc_0x24(uint32_t);
uint32_t svc_0x19(uint32_t);
void sub_00107750(uint32_t);
extern uint32_t DAT_0025db14;
extern uint8_t* DAT_0025db18;
extern "C" bool Auto_0025daac(uint32_t* arg0) __asm__("Auto_0025daac");
extern "C" bool Auto_0025daac(uint32_t* arg0) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* r6 = base + 0x1300;
uint8_t flag = r6[0x1c];
uint32_t r5 = 0;
if (flag != 0) {
uint32_t r7 = svc_0x24(*(uint32_t*)base);
if ((int32_t)r7 < 0) sub_00107750(r7);
if (DAT_0025db14 != (r7 << 22)) {
r5 = 1;
uint32_t r0c = svc_0x19(*(uint32_t*)base);
if ((int32_t)r0c < 0) sub_00107750(r0c);
uint8_t b = r6[0x1d];
uint8_t* ptr = DAT_0025db18 + (uintptr_t)arg0;
ptr[0] = (uint8_t)(b + 1);
}
}
return r5 != 0;
}
