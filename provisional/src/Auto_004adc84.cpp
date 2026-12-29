// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x592ee0(void*, uint32_t);
uint32_t sub_0x1fdf70(void*, void*, void*, void*, uint32_t);
void sub_0x5930c8(void*);
extern "C" uint32_t Auto_004adc84(void* arg0, void* arg1, void* arg2) __asm__("Auto_004adc84");
extern "C" uint32_t Auto_004adc84(void* arg0, void* arg1, void* arg2) {
uint8_t* r4 = (uint8_t*)arg0 - 0x10;
void* r5 = arg1;
(void)arg2;
uint8_t buf[0x14];
*(uint32_t*)(buf) = 0;
*(uint32_t*)(buf + 4) = 0;
*(uint32_t*)(buf + 8) = 0;
*(uint32_t*)(buf + 12) = 0;
sub_0x592ee0(buf + 4, 0);
buf[0x10] = 1;
uint32_t ret = sub_0x1fdf70(r4 + 0x18, r5, buf + 4, buf + 0x10, 0);
sub_0x5930c8(buf + 4);
return ret;
}
