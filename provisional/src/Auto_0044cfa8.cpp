// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_00105500(uint32_t arg0);
void* sub_004B4968(uint32_t arg0, uint32_t arg1);
void sub_00100050(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3);
extern const uint8_t g_lit_0044D048[];
extern const uint8_t g_lit_0044D04C[];
extern "C" void* Auto_0044cfa8(void* arg0, uint32_t arg1) __asm__("_ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManagerC1EPN4gfl24heap11CtrHeapBaseE");
extern "C" void* Auto_0044cfa8(void* arg0, uint32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* base4 = self + 4;
*(const void**)(self + 0) = (const void*)g_lit_0044D048;
*(uint32_t*)(self + 4) = 0u;
*(uint32_t*)(self + 8) = 0u;
*(uint32_t*)(self + 0xCu) = 0u;
*(uint32_t*)(self + 0x10u) = 0u;
*(uint32_t*)(self + 0x14u) = 0u;
void* obj = sub_00105500(0x14u);
if (obj != 0) {
  uint8_t* o = (uint8_t*)obj;
  *(uint32_t*)(o + 0) = 0u;
  *(uint32_t*)(o + 8) = 0u;
  *(uint32_t*)(o + 0xCu) = 0u;
  *(uint32_t*)(o + 4) = 0u;
  *(uint8_t*)(o + 0x10u) = 0u;
}
*(void**)(base4 + 0) = obj;
void* buf = sub_004B4968(0x140u, arg1);
if (buf != 0) {
  sub_00100050(buf, g_lit_0044D04C, 0x14u, 0x10u);
}
*(void**)(base4 + 4) = buf;
*(uint32_t*)(base4 + 8) = 0x10u;
uint8_t* p = (uint8_t*)(*(void**)base4);
*(void**)(p + 0) = p;
p = (uint8_t*)(*(void**)base4);
*(void**)(p + 4) = p;
return self;
}
