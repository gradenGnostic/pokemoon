// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_002133fc(int32_t arg0) __asm__("Auto_002133fc");
extern "C" uint32_t* Auto_002133fc(int32_t arg0) {
uint8_t vstack[0x78];
uint8_t *v8;
void *vobj;
void *s30;
void *s8;
uint32_t v4;
void *vret;
void *vres;

if (((uint32_t (*)(int32_t))(uintptr_t)0x0048096CU)(arg0) == 0U) {
  return (uint32_t *)0;
}
v8 = (uint8_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)0x00213540U);
if (*(uint32_t *)(void *)(v8 + 4) == 0U) {
  vobj = ((void *(*)(uint32_t))(uintptr_t)0x0017A570U)(0xB0U);
  if (vobj != 0) {
    vobj = ((void *(*)(void *))(uintptr_t)0x001874C0U)(vobj);
  }
  *(uint32_t *)(void *)(v8 + 4) = (uint32_t)(uintptr_t)vobj;
}
((void (*)(void *))(uintptr_t)0x0017E9E8U)((void *)(vstack + 0x50));
s30 = ((void *(*)(void *))(uintptr_t)0x001C9220U)((void *)(vstack + 0x30));
v4 = *(uint32_t *)(uintptr_t)0x00213544U;
*(uint32_t *)s30 = v4;
((void (*)(void *, void *, uint32_t))(uintptr_t)0x0023448CU)(s30, ((void *(*)(void *))(uintptr_t)0x002348B8U)(s30), 0U);
s8 = ((void *(*)(void *))(uintptr_t)0x001C9220U)((void *)(vstack + 0x08));
*(uint32_t *)s8 = v4;
((void (*)(void *, uint32_t, uint32_t))(uintptr_t)0x0023448CU)(s8, 0x10U, 0U);
((void (*)(int32_t, void *))(uintptr_t)0x00480784U)(arg0, (void *)(vstack + 0x2C));
vret = ((void *(*)(int32_t))(uintptr_t)0x0048096CU)(arg0);
((void (*)(void *, uint32_t, void *, uint32_t))(uintptr_t)0x00234408U)((void *)(vstack + 0x30), *(uint32_t *)(void *)(vstack + 0x2C), vret, 0xFFFFFFFFU);
((void (*)(uint32_t))(uintptr_t)0x00236D68U)(*(uint32_t *)(void *)(vstack + 0x2C));
((void (*)(void *, void *, void *))(uintptr_t)0x0017E8B8U)((void *)(vstack + 0x50), (void *)(vstack + 0x30), (void *)(vstack + 0x08));
vres = ((void *(*)(void *, uint32_t, uint32_t))(uintptr_t)0x0023030CU)((void *)(vstack + 0x60), *(uint32_t *)(void *)(vstack + 0x20) + *(uint32_t *)(void *)(vstack + 0x14), *(uint32_t *)(void *)(vstack + 0x18));
((void (*)(void *, void *))(uintptr_t)0x001FAD80U)((void *)(uintptr_t)(*(uint32_t *)(void *)(v8 + 4)), vres);
((void (*)(void *))(uintptr_t)0x00230558U)((void *)(vstack + 0x60));
*v8 = (uint8_t)1U;
((void (*)(void *))(uintptr_t)0x00234B88U)((void *)(vstack + 0x08));
((void (*)(void *))(uintptr_t)0x00234B88U)((void *)(vstack + 0x30));
return (uint32_t *)(void *)(vstack + 0x50);
}
