// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t sub_00483fb0(void* arg0);
extern void* sub_001d1e58(void* arg0);
extern void sub_003ded8c(void* arg0);
extern void sub_003de8c8(void* arg0, void* arg1);
extern void* sub_00357688(void);
extern void sub_003df468(void* arg0, void* arg1);
extern "C" void Auto_003dcdbc(void* arg0, void* arg1) __asm__("Auto_003dcdbc");
extern "C" void Auto_003dcdbc(void* arg0, void* arg1) {
uint8_t local2[12];
uint8_t local1[12];
uint8_t* self = (uint8_t*)arg0;
uint8_t* item = (uint8_t*)arg1;
if (*(item + 0x10) != 4u) {
  uint8_t* src = item + 0x38;
  *(uint32_t*)(local1 + 0) = *(uint32_t*)(src + 0);
  *(uint32_t*)(local1 + 4) = *(uint32_t*)(src + 4);
  *(uint32_t*)(local1 + 8) = *(uint32_t*)(src + 8);
  if (sub_00483fb0(local1) == 0) {
    void* v6 = sub_001d1e58(local1);
    sub_003ded8c(local2);
    sub_003de8c8(local2, v6);
    sub_003df468(sub_00357688(), local2);
  }
}
uint32_t i = 0u;
while (1) {
  uint32_t* slot = (uint32_t*)(self + i * 4u + 0x350u);
  if ((uintptr_t)*slot == (uintptr_t)item) {
    *slot = 0u;
    return;
  }
  i = i + 1u;
}
}
