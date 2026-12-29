// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_00100050(void*, const void*, uint32_t, uint32_t);
extern void sub_0027a7ec(void*);
extern void sub_0027ab34(void*, uint32_t, uint32_t);
extern void sub_0027bad4(void*);
extern void sub_00107eec(void*, uint32_t, const void*, uint32_t, uint32_t, uint64_t);
extern void sub_0027b7a4(void*, uint32_t);
extern void sub_0027bc14(void*, uint32_t);
extern const uint8_t DAT_0027c2b8[];
extern uint32_t DAT_0027c2bc[];
extern uint8_t DAT_0027c2c0[];
extern const void* DAT_0027c2c4;
extern uint32_t* DAT_0027c2c8;
extern void* DAT_0027c2cc;
extern "C" uint32_t Auto_0027c1fc(void* arg0) __asm__("Auto_0027c1fc");
extern "C" uint32_t Auto_0027c1fc(void* arg0) {
uint32_t buf[8];
uint64_t pair;
sub_00100050((void*)buf, (const void*)DAT_0027c2b8, 0x10, 2);
sub_0027a7ec((void*)buf);
sub_0027ab34(arg0, DAT_0027c2bc[0], DAT_0027c2bc[1]);
((uint32_t*)DAT_0027c2c0)[4] = buf[2];
((uint32_t*)DAT_0027c2c0)[7] = buf[6];
((uint8_t*)DAT_0027c2c0)[4] = (buf[0] != buf[1]) ? 1 : 0;
sub_0027bad4(DAT_0027c2cc);
pair = ((uint64_t)DAT_0027c2bc[1] << 32) | (uint64_t)DAT_0027c2bc[0];
sub_00107eec(arg0, 0x10, DAT_0027c2c4, 0x20, *DAT_0027c2c8, pair);
sub_0027b7a4(arg0, 0);
sub_0027bc14(DAT_0027c2cc, 0x20);
return 0;
}
