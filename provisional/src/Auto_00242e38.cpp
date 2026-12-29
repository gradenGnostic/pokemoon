// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00483fb0(const void* arg0);
void FUN_002343fc(void* arg0, const void* arg1, uint32_t arg2);
int32_t FUN_0023881c(void* arg0, int32_t arg1);
extern "C" int32_t Auto_00242e38(void* arg0, const uint8_t* arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_00242e38");
extern "C" int32_t Auto_00242e38(void* arg0, const uint8_t* arg1, uint32_t arg2, int32_t arg3) {
uint32_t tmp[3];
uint32_t copy[3];
const uint8_t* src = arg1 + 0x20;
for (int i = 0; i < 12; ++i) {
  ((uint8_t*)tmp)[i] = src[i];
}
copy[0] = tmp[0];
copy[1] = tmp[1];
copy[2] = tmp[2];
if (FUN_00483fb0((const void*)copy) != 0) {
  uint8_t flag = 1;
  FUN_002343fc(arg0, (const void*)&flag, 1);
} else {
  uint8_t flag = 0;
  FUN_002343fc(arg0, (const void*)&flag, 1);
  uint32_t first = copy[0];
  FUN_002343fc(arg0, (const void*)&first, 4);
}
uint32_t value = arg2;
FUN_002343fc(arg0, (const void*)&value, 4);
int32_t result = FUN_00483fb0((const void*)tmp);
if (result != 0) {
  result = FUN_0023881c(arg0, arg3);
}
return result;
}
