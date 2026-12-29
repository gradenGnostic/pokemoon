// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_00224ba4(uint32_t* arg0, int32_t arg1) __asm__("Auto_00224ba4");
extern "C" uint32_t* Auto_00224ba4(uint32_t* arg0, int32_t arg1) {
uint32_t* r5 = ((uint32_t*(*)(uint32_t*,uint32_t))(uintptr_t)0x001A14FCu)(arg0, 1u);
uint32_t* r6 = 0;
uint32_t r0v;
r5[0] = *(uint32_t*)(uintptr_t)0x00224C78u;
if (arg1 == 0) return r5;
*(uint16_t*)((uint8_t*)r5 + 0x20) = (uint16_t)arg1;
void* mem = ((void*(*)(uint32_t))(uintptr_t)0x0017A570u)(0x44u);
if (mem != 0) r6 = ((uint32_t*(*)(uint32_t*,int32_t))(uintptr_t)0x00224BA4u)((uint32_t*)mem, 0);
if (*(uint8_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x00224C7Cu) != 0) {
  r0v = ((uint32_t(*)(uint32_t))(uintptr_t)0x00543010u)(*(uint32_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x00224C80u));
} else {
  r0v = 0u;
}
uint32_t base = *(uint32_t*)(uintptr_t)0x00224C84u;
int failed = 0;
uint32_t obj = 0u;
if (r0v == 0u) {
  obj = base + 4u;
} else {
  uint32_t tbl = *(uint32_t*)(uintptr_t)(base + 0x48u);
  uint32_t start = *(uint32_t*)(uintptr_t)tbl;
  uint32_t end = *(uint32_t*)(uintptr_t)(tbl + 4u);
  uint32_t count = (end - start) >> 2;
  if (r0v < count) {
    obj = *(uint32_t*)(uintptr_t)(start + r0v * 4u);
  } else {
    ((void(*)(uint32_t,uint32_t,uint32_t,uint32_t))(uintptr_t)0x001824ACu)(*(uint32_t*)(uintptr_t)0x00224C88u, 0x48u, 0xE0000003u, 0u);
    failed = 1;
  }
}
if (failed) {
  uint32_t t = ~0u;
  uint32_t u = *(uint32_t*)(uintptr_t)(t + 0xCu);
  ((void(*)(uint32_t,int32_t,uint32_t))(uintptr_t)0x001C8FE8u)(*(uint32_t*)(uintptr_t)(u + 0xCu), arg1, (uint32_t)(uintptr_t)r6);
} else {
  uint32_t p = *(uint32_t*)(uintptr_t)(obj + 0x34u);
  uint32_t q = (p == 0u) ? 0u : *(uint32_t*)(uintptr_t)(p + 0xCu);
  ((void(*)(uint32_t,int32_t,uint32_t))(uintptr_t)0x001C8FE8u)(*(uint32_t*)(uintptr_t)(q + 0xCu), arg1, (uint32_t)(uintptr_t)r6);
}
return r5;
}
