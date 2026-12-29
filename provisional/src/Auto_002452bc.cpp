// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00236b80(uint32_t arg0);
void* FUN_00232050(void* arg0);
void FUN_001823e0(void* arg0);
extern "C" uint32_t Auto_002452bc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_002452bc");
extern "C" uint32_t Auto_002452bc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
uint16_t h3c = (uint16_t)((uint16_t)self[0x3c] | ((uint16_t)self[0x3d] << 8));
if ((h3c & 0xFu) == 7u) {
  return 1u;
}
uint8_t b25 = self[0x25];
uint8_t b130 = self[0x130];
uint32_t idx = (uint32_t)(b25 >> 4);
if (b130 != 0u) {
  return 1u;
}
uint8_t* info = (uint8_t*)FUN_00236b80(idx);
if (info[0x1c] == 0u) {
  return 1u;
}
uint32_t saved_lo = *(uint32_t*)(self + 0x108);
uint32_t saved_hi = *(uint32_t*)(self + 0x10c);
uint8_t* obj = (uint8_t*)FUN_00236b80(idx);
void* t1 = FUN_00232050(obj);
uintptr_t base1 = 0;
if (t1 != 0) {
  base1 = (uintptr_t)(*(uint32_t*)((uint8_t*)t1 + 0x0c));
}
uint8_t* vobj1 = (uint8_t*)(base1 + 0x50u);
uintptr_t vtbl1 = *(uintptr_t*)vobj1;
void* (*fn1)(void*) = *(void* (**)(void*))((uint8_t*)vtbl1 + 8);
void* vr1 = fn1((void*)vobj1);
void* t2 = FUN_00232050(vr1);
uintptr_t base2 = 0;
if (t2 != 0) {
  base2 = (uintptr_t)(*(uint32_t*)((uint8_t*)t2 + 0x0c));
}
uint8_t* vobj2 = (uint8_t*)(base2 + 0x50u);
uintptr_t vtbl2 = *(uintptr_t*)vobj2;
void* (*fn2)(void*) = *(void* (**)(void*))((uint8_t*)vtbl2 + 8);
(void)fn2((void*)vobj2);
uint32_t now_buf[2];
FUN_001823e0((void*)now_buf);
uint32_t now_lo = now_buf[0];
uint32_t now_hi = now_buf[1];
uint32_t stored_lo = *(uint32_t*)(obj + 0x28);
uint32_t stored_hi = *(uint32_t*)(obj + 0x2c);
uint32_t thresh32 = *(uint32_t*)(obj + 0x20);
uint64_t now64 = ((uint64_t)now_hi << 32) | (uint64_t)now_lo;
uint64_t stored64 = ((uint64_t)stored_hi << 32) | (uint64_t)stored_lo;
int64_t delta = (int64_t)now64 - (int64_t)stored64;
int64_t thresh64 = (int64_t)(int32_t)thresh32;
if (thresh64 < delta) {
  *(uint32_t*)(obj + 0x28) = now_lo;
  *(uint32_t*)(obj + 0x2c) = now_hi;
  stored_lo = now_lo;
  stored_hi = now_hi;
}
uintptr_t vtbl2b = *(uintptr_t*)vobj2;
void* (*fn2b)(void*) = *(void* (**)(void*))((uint8_t*)vtbl2b + 12);
(void)fn2b((void*)vobj2);
uintptr_t vtbl1b = *(uintptr_t*)vobj1;
void* (*fn1b)(void*) = *(void* (**)(void*))((uint8_t*)vtbl1b + 12);
uint32_t cur_lo = *(uint32_t*)(obj + 0x28);
uint32_t cur_hi = *(uint32_t*)(obj + 0x2c);
(void)fn1b((void*)vobj1);
uint64_t cur64 = ((uint64_t)cur_hi << 32) | (uint64_t)cur_lo;
uint64_t saved64 = ((uint64_t)saved_hi << 32) | (uint64_t)saved_lo;
if (cur64 < saved64) {
  return 0u;
}
return 1u;
}
