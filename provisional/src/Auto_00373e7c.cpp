// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_49D34C(void* arg0, uint32_t arg1);
void sub_38D544(void* arg0, void* arg1);
int32_t sub_49D968(void* arg0);
int32_t sub_3740D0(void* arg0, uint32_t arg1, uint32_t arg2);
int32_t sub_3F3BF4(int32_t arg0);
void sub_49D588(void* arg0);
extern int32_t g_00374004;
extern int32_t g_00374008;
extern "C" int32_t Auto_00373e7c(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("_ZN5Field10FieldSound11GetFieldBGMEtNS_10PlayerFormEb");
extern "C" int32_t Auto_00373e7c(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
uint8_t local_10[8];
uint8_t local_8[8];
uint8_t* self = (uint8_t*)arg0;
sub_38D544(local_8, sub_49D34C(*(void**)(self + 8), arg1));
sub_38D544(local_10, sub_49D34C(*(void**)(self + 8), arg1));
int32_t mode = 0;
if (arg2 < 7u) {
  switch (arg2) {
  case 0:
    mode = 1;
    break;
  case 5:
  case 6:
    mode = 2;
    break;
  default:
    mode = 0;
    break;
  }
}
int32_t selected = -1;
uint32_t flag = 0;
if (sub_49D968(local_10) != 0 && mode != 0) {
  int32_t candidate = -1;
  if (mode == 1) {
    candidate = g_00374004;
  } else if (mode == 2) {
    candidate = g_00374008;
  }
  if (mode == 1 || mode == 2) {
    if (arg3 != 0 || *(int32_t*)(self + 0x18) == candidate) {
      selected = candidate;
      flag = 1;
    }
  }
}
int32_t result = sub_3740D0(arg0, arg1, flag);
if (result != -1) {
  return result;
}
if (flag != 0) {
  return selected;
}
if ((uint32_t)sub_3F3BF4(1) < 3u) {
  sub_49D588(local_8);
}
return -1;
}
