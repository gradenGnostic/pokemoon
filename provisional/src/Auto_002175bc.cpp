// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_002175bc(void* arg0, void* arg1, uint32_t* arg2, uint32_t arg3) __asm__("Auto_002175bc");
extern "C" int32_t Auto_002175bc(void* arg0, void* arg1, uint32_t* arg2, uint32_t arg3) {
uint8_t stackbuf[68];
void* obj;
uint8_t* sptr;
int32_t r;
((void (*)(uint8_t*))(uintptr_t)0x002389C4)(stackbuf);
obj = (void*)((uintptr_t)((uint8_t* (*)(void))(uintptr_t)0x00245A60)() + 0x50u);
((void (*)(void*))(uintptr_t)*(uintptr_t*)((uint8_t*)*(uintptr_t*)obj + 8))(obj);
sptr = stackbuf;
((void (*)(uint8_t*, uint32_t, uint32_t))(uintptr_t)0x00242D9C)(sptr, (uint32_t)*(uint16_t*)((uint8_t*)arg0 + 0x20), 1u);
r = ((int32_t (*)(uint8_t*, void*))(uintptr_t)0x0024310C)(sptr, arg1);
if (r == 0) {
  ((void (*)(void*))(uintptr_t)*(uintptr_t*)((uint8_t*)*(uintptr_t*)obj + 12))(obj);
  ((void (*)(uint8_t*))(uintptr_t)0x00238B34)(stackbuf);
  return 0;
}
((void (*)(uint8_t*, uint32_t))(uintptr_t)0x00242D80)(sptr, 0x29u);
((void (*)(uint8_t*, uint32_t*, uint32_t))(uintptr_t)0x002343FC)(sptr, arg2, 4u);
if (arg1 != 0) {
  ((void (*)(void*, uint32_t))(uintptr_t)0x001E8150)(arg1, arg3);
}
*(uint32_t*)(*(uintptr_t*)((uintptr_t)0x00217714) + 0xA0u) = *(uint32_t*)((uintptr_t)0x00217710);
if (*(uint8_t*)((uint8_t*)arg0 + 0x34) != 0) {
  if (((int32_t (*)(void*, uint32_t))(uintptr_t)0x004843BC)(arg0, 0x10u) != 0) {
    ((void (*)(void*))(uintptr_t)*(uintptr_t*)((uint8_t*)*(uintptr_t*)obj + 12))(obj);
    r = ((int32_t (*)(void*, void*, uint8_t*))(uintptr_t)0x001A0ECC)(arg0, arg1, stackbuf);
    ((void (*)(uint8_t*))(uintptr_t)0x00238B34)(stackbuf);
    return r;
  }
}
r = ((int32_t (*)(void*, void*, uint8_t*))(uintptr_t)0x001A0ECC)(arg0, arg1, stackbuf);
((void (*)(void*))(uintptr_t)*(uintptr_t*)((uint8_t*)*(uintptr_t*)obj + 12))(obj);
((void (*)(uint8_t*))(uintptr_t)0x00238B34)(stackbuf);
return r;
}
