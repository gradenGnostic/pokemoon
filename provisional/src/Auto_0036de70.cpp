// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0036de70(uint32_t* arg0, uint8_t* arg1, uint8_t* arg2) __asm__("Auto_0036de70");
extern "C" uint32_t Auto_0036de70(uint32_t* arg0, uint8_t* arg1, uint8_t* arg2) {
uint8_t *obj = *reinterpret_cast<uint8_t **>(arg1 + 4);
int32_t idx = *reinterpret_cast<int32_t *>(arg1 + 8);
uint8_t *vt = *reinterpret_cast<uint8_t **>(obj);
reinterpret_cast<void (*)(void *)>(*reinterpret_cast<void **>(vt + 8))(obj);
const char *str = *reinterpret_cast<const char **>(obj + 4);
uint32_t len = 0;
while (len <= 0x40000u) {
  if (str[len] == '\0') break;
  ++len;
}
if (len > 0x40000u) len = 0;
const char *def = "";
const char *p = def;
if (idx >= 0 && (int32_t)len >= idx) p = str + idx;
int32_t ch = (int32_t)(int8_t)*p;
uint32_t d = (uint32_t)ch - 0x30u;
if (d >= 10u) return 0u;
if (ch != 0x30) {
  *arg0 = 10u;
  return 1u;
}
int32_t idx2 = *reinterpret_cast<int32_t *>(arg1 + 8) + 1;
uint8_t *vt2 = *reinterpret_cast<uint8_t **>(arg2);
reinterpret_cast<void (*)(void *)>(*reinterpret_cast<void **>(vt2 + 8))(arg2);
const char *str2 = *reinterpret_cast<const char **>(arg2 + 4);
uint32_t len2 = 0;
while (len2 <= 0x40000u) {
  if (str2[len2] == '\0') break;
  ++len2;
}
if (len2 > 0x40000u) len2 = 0;
const char *p2 = def;
if (idx2 >= 0 && (int32_t)len2 >= idx2) p2 = str2 + idx2;
int32_t ch2 = (int32_t)(int8_t)*p2;
if (ch2 == 0x62) {
  *arg0 = 2u;
  *reinterpret_cast<int32_t *>(arg1 + 8) = *reinterpret_cast<int32_t *>(arg1 + 8) + 2;
  return 1u;
}
if (ch2 == 0x78) {
  *arg0 = 16u;
  *reinterpret_cast<int32_t *>(arg1 + 8) = *reinterpret_cast<int32_t *>(arg1 + 8) + 2;
  return 1u;
}
*arg0 = 8u;
return 1u;
}
