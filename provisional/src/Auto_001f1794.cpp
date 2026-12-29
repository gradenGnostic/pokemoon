// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00232050(void *arg0);
void FUN_00592ee0(void *arg0, void *arg1, const void *arg2);
void *FUN_001e12d4(void *arg0, uint32_t arg1);
void FUN_001e8030(void *arg0, void *arg1);
void FUN_001b9e24(void *arg0, void *arg1);
void FUN_00240c5c(void *arg0, const void *arg1);
extern "C" void Auto_001f1794(void* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3, const void* arg4, uint32_t arg5, uint64_t arg6) __asm__("Auto_001f1794");
extern "C" void Auto_001f1794(void* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3, const void* arg4, uint32_t arg5, uint64_t arg6) {
uint8_t *r4 = arg1;
void *r5_obj;
void *ctx;
uint32_t tmp_words[4];
uint8_t flag;

ctx = FUN_00232050((void *)&arg6);
{
  uint32_t base = 0;
  if (ctx != 0) {
    __builtin_memcpy(&base, (uint8_t *)ctx + 0xC, 4);
  }
  r5_obj = (void *)((uint8_t *)(uintptr_t)base + 0x50);
}
{
  uintptr_t vptr;
  uintptr_t fn;
  __builtin_memcpy(&vptr, r5_obj, sizeof(vptr));
  __builtin_memcpy(&fn, (const uint8_t *)(uintptr_t)vptr + 8, sizeof(fn));
  ((void (*)(void *))(uintptr_t)fn)(r5_obj);
}

__builtin_memcpy(r4 + 0x68, &arg2, 4);
{
  uint32_t cur = 0;
  uint32_t end = 0;
  __builtin_memcpy(&cur, r4 + 0x74, 4);
  __builtin_memcpy(&end, r4 + 0x78, 4);
  if (cur == end) {
    FUN_00592ee0(r4 + 0x70, (void *)(uintptr_t)cur, arg4);
  } else {
    uint32_t next = cur + 8;
    __builtin_memcpy(r4 + 0x74, &next, 4);
    if (cur != 0) {
      __builtin_memcpy((void *)(uintptr_t)cur, arg4, 8);
    }
  }
}

__builtin_memcpy(r4 + 0x6C, &arg3, 4);
__builtin_memcpy(r4 + 0x8C, &arg5, 4);
{
  uint32_t zero = 0;
  __builtin_memcpy(r4 + 0x90, &zero, 4);
}
r4[0xA0] = 1;
__builtin_memcpy(r4 + 0x120, &arg6, 8);

ctx = FUN_00232050(r4 + 0x120);
{
  uint32_t f10 = 0;
  uint32_t field68 = 0;
  void *res;
  __builtin_memcpy(&f10, (uint8_t *)ctx + 0x10, 4);
  __builtin_memcpy(&field68, r4 + 0x68, 4);
  res = FUN_001e12d4((void *)(uintptr_t)f10, field68);
  {
    uint32_t f74 = 0;
    __builtin_memcpy(&f74, (uint8_t *)res + 0x74, 4);
    FUN_001e8030(r4 + 0xA8, (void *)(uintptr_t)f74);
  }
}

{
  uint32_t lit_ptr = 0;
  uint32_t lit_ip = 0;
  uint32_t lit0 = 0;
  uint32_t lit1 = 0;
  __builtin_memcpy(&lit_ptr, (const void *)(uintptr_t)0x001F18BCu, 4);
  __builtin_memcpy(&lit_ip, (const void *)(uintptr_t)0x001F18C4u, 4);
  __builtin_memcpy(&lit0, (const void *)(uintptr_t)lit_ptr, 4);
  __builtin_memcpy(&lit1, (const void *)(uintptr_t)(lit_ptr + 4u), 4);
  tmp_words[0] = lit_ip;
  tmp_words[1] = lit0;
  tmp_words[2] = lit1;
  tmp_words[3] = 0x001F18C0u;
  FUN_001b9e24(r4, tmp_words);
}

flag = 1;
FUN_00240c5c(arg0, &flag);

{
  uintptr_t vptr;
  uintptr_t fn;
  __builtin_memcpy(&vptr, r5_obj, sizeof(vptr));
  __builtin_memcpy(&fn, (const uint8_t *)(uintptr_t)vptr + 12, sizeof(fn));
  ((void (*)(void *))(uintptr_t)fn)(r5_obj);
}
}
