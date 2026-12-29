// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_004853E4(void* arg0);
extern uint32_t sub_004853D0(void* arg0);
extern "C" int32_t Auto_00499930(void* arg0, uint32_t arg1) __asm__("_ZNK4gfl23lyt5LytWk10IsAnimeEndEj");
extern "C" int32_t Auto_00499930(void* arg0, uint32_t arg1) {
uint8_t* base = *(uint8_t**)((uint8_t*)arg0 + 4);
if (*(uint32_t*)(base + 0xE8) <= arg1) {
  return 1;
}
uint8_t* entry = *(uint8_t**)(base + 0xE4) + arg1 * 0x24;
if (*(uint8_t*)(entry + 0) == 0) {
  return 1;
}
uint8_t* obj = *(uint8_t**)(entry + 8);
if (obj == 0) {
  return 0;
}
if (*(uint8_t*)(entry + 3) == 0) {
  return 1;
}
if (*(uint8_t*)(entry + 1) != 0) {
  return 0;
}
float end = *(float*)(obj + 0x10);
uint32_t v0 = sub_004853E4(obj);
uint32_t v1 = sub_004853D0(obj);
float cur = (float)v0;
if ((cur <= end) && (v1 == 0)) {
  return 1;
}
return 0;
}
