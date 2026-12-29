// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_lit_0033F2F0;
extern uint32_t g_lit_0033F2F4;
extern void f_001076A8(void*);
extern void f_00107730(void*);
extern void f_00341ACC(void*, void*);
extern void f_0035F15C(void*);
extern void f_0035F110(void*);
extern void f_0035F120(void*);
extern void f_0035EB3C(void);
extern "C" int32_t Auto_0033efb0(void* arg0, const void* arg1) __asm__("_ZN4gfl22fs16AsyncFileManager16SyncArcFileCloseERKNS1_15ArcFileCloseReqE");
extern "C" int32_t Auto_0033efb0(void* arg0, const void* arg1) {
uint8_t spbuf[0x34];
const uint8_t *in = (const uint8_t *)arg1;
uint32_t ip = *(const uint32_t *)(in + 4);
uintptr_t lit0 = (uintptr_t)*(uint32_t *)(uintptr_t)&g_lit_0033F2F0;
uint32_t lit1 = *(uint32_t *)(uintptr_t)&g_lit_0033F2F4;
uint32_t r5;
uint32_t r6;
uint32_t arg2;

if (ip != 0xFFFFFFFFu) {
  *(uint32_t *)(spbuf + 0x30) = ip;
  r6 = *(uint32_t *)(lit0 + 0x20);
  r5 = *(uint32_t *)(lit0 + 0x24);
  arg2 = ip;
} else {
  r6 = *(uint32_t *)(lit0 + 0x28);
  r5 = *(uint32_t *)(lit0 + 0x2C);
  arg2 = *(const uint32_t *)in;
}

*(uint32_t *)(spbuf + 0x04) = 0;
*(uint32_t *)(spbuf + 0x14) = 0xFFFFFFFFu;
*(uint32_t *)(spbuf + 0x08) = 0;
*(uint32_t *)(spbuf + 0x0C) = 0;
*(uint32_t *)(spbuf + 0x10) = 0;
spbuf[0x18] = 0x10;
*(uint32_t *)(spbuf + 0x28) = 0;
*(uint32_t *)(spbuf + 0x1C) = 0;
spbuf[0x20] = 1;
*(uint32_t *)(spbuf + 0x24) = 0;
spbuf[0x2C] = 0;
*(uint32_t *)(spbuf + 0x00) = lit1;
for (int i = 0; i < 28; i++) {
  spbuf[0x10 + i] = in[i];
}
{
  uint8_t b = in[8];
  *(uint32_t *)(spbuf + 0x0C) = (uint32_t)b + 0x40u;
}

{
  void *lock40 = *(void **)((uint8_t *)arg0 + 0x40);
  void *handle = 0;
  f_001076A8(lock40);
  if (*(uint8_t *)((uint8_t *)arg0 + 0x30) == 0) {
    *(uint8_t *)((uint8_t *)arg0 + 0x30) = 1;
    *(uint32_t *)(spbuf + 0x28) = *(uint32_t *)((uint8_t *)arg0 + 0x4C);
    handle = *(void **)((uint8_t *)arg0 + 0x4C);
  } else {
    handle = 0;
  }
  f_00107730(lock40);

  {
    void *lock34 = *(void **)((uint8_t *)arg0 + 0x34);
    f_001076A8(lock34);
    f_00341ACC(*(void **)((uint8_t *)arg0 + 0x1C), (void *)spbuf);
    f_0035F15C(*(void **)((uint8_t *)arg0 + 0x44));
    f_00107730(lock34);
  }

  if (handle != 0) {
    f_0035F110(handle);
    f_0035F120(handle);
    {
      void *lock40b = *(void **)((uint8_t *)arg0 + 0x40);
      f_001076A8(lock40b);
      *(uint8_t *)((uint8_t *)arg0 + 0x30) = 0;
      f_00107730(lock40b);
    }
  }
}

{
  uint32_t counter = 0;
  for (;;) {
    uintptr_t adjusted = (uintptr_t)arg0 + (uintptr_t)(((int32_t)r5) >> 1);
    uintptr_t fn;
    if ((r5 & 1u) == 0) {
      fn = (uintptr_t)r6;
    } else {
      uintptr_t vptr = *(uintptr_t *)adjusted;
      fn = *(uintptr_t *)(vptr + (uintptr_t)r6);
    }
    {
      int32_t res = ((int32_t (*)(void *, uint32_t))(fn))((void *)adjusted, arg2);
      if (res != 0) {
        return res;
      }
    }
    f_0035EB3C();
    counter++;
    if (counter >= 0x7FFFFFFEu) {
      return 0;
    }
  }
}
}
