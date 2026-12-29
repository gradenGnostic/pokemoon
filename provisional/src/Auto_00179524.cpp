// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00179524(void* arg0, uint32_t arg1, int32_t* arg2, uint32_t arg3, float arg4, float arg5, float arg6) __asm__("Auto_00179524");
extern "C" void Auto_00179524(void* arg0, uint32_t arg1, int32_t* arg2, uint32_t arg3, float arg4, float arg5, float arg6) {
uint8_t* o = (uint8_t*)arg0;
int32_t* a2 = (int32_t*)arg2;
if (((int32_t(*)(int32_t*)) (uintptr_t)0x0017c144)(a2)) {
  void* p = ((void*(*)(uint32_t)) (uintptr_t)0x00190d9c)(0x98);
  uint32_t* obj = (uint32_t*)p;
  uint32_t tmp[8];
  ((void*(*)(void*, uint32_t, void*)) (uintptr_t)0x001b9e64)(obj, 0, tmp);
  obj[0] = *(uint32_t*)(uintptr_t)0x001796a0;
  obj[0x68 / 4] = 0;
  obj[0x70 / 4] = *(uint32_t*)(uintptr_t)0x001796a8;
  obj[0x6c / 4] = 0;
  ((void(*)(void*, uint32_t)) (uintptr_t)0x001794d4)((uint8_t*)obj + 0x74, *(uint32_t*)(uintptr_t)0x001796a4);
  ((uint8_t*)obj)[0x78] = 0;
  obj[0x7c / 4] = 0;
  obj[0x80 / 4] = 0;
  obj[0x84 / 4] = 0;
  ((uint8_t*)obj)[0x88] = 0;
  obj[0x8c / 4] = 0;
  obj[0x90 / 4] = 0;
  uint8_t g = *((uint8_t*)(uintptr_t)*(uint32_t*)(uintptr_t)0x001796ac + 0xd);
  obj[0x94 / 4] = g ? 10 : 5;
  uint32_t out = 0;
  void* vt = (void*)obj[0];
  ((void(*)(uint32_t*, void*, uint32_t, uint32_t, float, float, float)) (uintptr_t)((uint32_t*)vt)[0x34 / 4])(&out, obj, ((uint32_t*)a2)[0x44 / 4], arg3, arg4, arg5, arg6);
  if ((int32_t)out < 0) {
    uint32_t* rc = (uint32_t*)((uint8_t*)obj + 4);
    if (--(*rc) == 0) {
      uint8_t* flag = (uint8_t*)obj + 8;
      if (*flag == 0) {
        *flag = 1;
        ((void(*)(void*)) (uintptr_t)((uint32_t*)obj[0])[4 / 4])(obj);
      }
    }
    *(uint32_t*)o = *(uint32_t*)(uintptr_t)0x00179698;
    ((uint32_t*)o)[1] = *(uint32_t*)(uintptr_t)0x0017969c;
    ((uint32_t*)o)[2] = 0x73;
  } else {
    void* got = ((void*(*)(uint32_t)) (uintptr_t)0x00232050)(out);
    uint32_t r7 = got ? ((uint32_t*)got)[0xc / 4] : 0;
    ((void(*)(uint32_t, void*, uint32_t)) (uintptr_t)0x00247bcc)(r7, obj, 0);
    *(uint32_t*)o = *(uint32_t*)(uintptr_t)0x001796b0;
    ((uint32_t*)o)[1] = *(uint32_t*)(uintptr_t)0x0017969c;
    ((uint32_t*)o)[2] = 0x73;
  }
} else {
  *(uint32_t*)o = *(uint32_t*)(uintptr_t)0x00179698;
  ((uint32_t*)o)[1] = *(uint32_t*)(uintptr_t)0x0017969c;
  ((uint32_t*)o)[2] = 0x73;
}
}
