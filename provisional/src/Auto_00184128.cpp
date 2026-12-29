// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t LIT_001841D0;
extern uintptr_t LIT_001841D4;
extern uintptr_t LIT_001841D8;
void sub_00236E78(void* arg0, void* arg1);
uint32_t sub_001D1008(void);
int32_t sub_00179D74(void* arg0, void* arg1, uint32_t arg2);
void sub_00236F84(void* arg0);
int32_t sub_002343FC(void* arg0, void* arg1, uint32_t arg2);
uint32_t sub_001E03F0(void* arg0);
void sub_001824AC(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3);
extern "C" uint32_t Auto_00184128(uint8_t* arg0, uint8_t* arg1, uint32_t* arg2) __asm__("Auto_00184128");
extern "C" uint32_t Auto_00184128(uint8_t* arg0, uint8_t* arg1, uint32_t* arg2) {
uint8_t sp8[12];
uint32_t local0 = 0;
sub_00236E78((void*)sp8, (void*)LIT_001841D0);
uint32_t v = sub_001D1008();
uint32_t r1 = *(uint32_t*)(arg0 + 0x58);
uint32_t masked = (r1 << 10) >> 10;
if (masked != 0U) {
  local0 = r1;
} else {
  sub_001824AC((void*)LIT_001841D8, 0xD3U, (void*)LIT_001841D4, 0U);
  local0 = 0U;
}
int32_t ok = sub_00179D74((void*)arg1, (void*)&local0, v);
uint32_t fail = (uint32_t)ok ^ 1U;
sub_00236F84((void*)sp8);
if (fail != 0U) {
  return 0U;
}
sub_002343FC(*(void**)(arg1 + 0x94), (void*)arg2, 4U);
return sub_001E03F0((void*)arg1);
}
