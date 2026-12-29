// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_3a51cc(void*);
void* sub_4a54b4(void*);
void sub_380d14(void*, void*, void*);
extern "C" uint32_t Auto_0037bef0(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_0037bef0");
extern "C" uint32_t Auto_0037bef0(uint32_t* arg0, uint32_t* arg1) {
uint32_t* obj = arg0;
uint32_t* other = arg1;
(void)other;
uint32_t* a = (uint32_t*)(uintptr_t)obj[0x44 / 4];
uint32_t* b = (uint32_t*)(uintptr_t)a[0x94 / 4];
uint32_t* c = (uint32_t*)(uintptr_t)b[0x24 / 4];
uint32_t r5 = b[0x34 / 4];
uint32_t* r4 = (uint32_t*)(uintptr_t)c[0xcc / 4];
int32_t idx = sub_3a51cc((void*)r4);
uint32_t arg;
if ((uint32_t)idx < 0x20u) {
  uint32_t* selected = (uint32_t*)(uintptr_t)*(uint32_t*)((uint8_t*)r4 + (uint32_t)idx * 4 + 0xc);
  arg = *(uint32_t*)((uint8_t*)selected + 0xf8);
} else if (idx == 0x20) {
  return 0;
} else {
  arg = *(uint32_t*)(uintptr_t)0x000000f8;
}
uint8_t stack[0xc];
void* tmp = sub_4a54b4((void*)(uintptr_t)arg);
sub_380d14((void*)stack, (void*)(uintptr_t)r5, tmp);
return *(uint32_t*)(stack + 4);
}
