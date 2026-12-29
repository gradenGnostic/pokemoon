// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t sub_0049FE80(void*);
extern void sub_003AB5BC(void*, int32_t);
extern void sub_003AB3D0(void*);
extern void sub_003AAAB8(void*);
extern int32_t sub_0049FE34(void*);
extern "C" int32_t Auto_003a858c(void* arg0, void* arg1, int32_t* arg2) __asm__("Auto_003a858c");
extern "C" int32_t Auto_003a858c(void* arg0, void* arg1, int32_t* arg2) {
if (*(uint8_t*)arg1 != 6u) {
}
int32_t state = *arg2;
if (state == 0) {
  void* obj = *(void**)((uint8_t*)arg0 + 4);
  if (sub_0049FE80(obj) == 0) {
    return 1;
  }
  sub_003AB5BC(*(void**)((uint8_t*)arg0 + 4), 0);
  if (*(int32_t*)((uint8_t*)arg1 + 0xC) != 0) {
    sub_003AB3D0(*(void**)((uint8_t*)arg0 + 4));
  } else {
    sub_003AAAB8(*(void**)((uint8_t*)arg0 + 4));
  }
  *(uint32_t*)((uint8_t*)arg0 + 0x34) = *(uint32_t*)((uint8_t*)arg1 + 4);
  *arg2 = *arg2 + 1;
  return 0;
}
if (state == 1) {
  if (sub_0049FE34(*(void**)((uint8_t*)arg0 + 4)) == 0) {
    return 1;
  }
  return 0;
}
return 1;
}
