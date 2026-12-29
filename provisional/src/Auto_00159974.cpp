// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_00159BD4[];
extern uint32_t sub_003E9F3C(uint32_t);
extern void* sub_004A3220(void*);
extern void sub_0015EC08(void*, void*, const void*, uint32_t, void*);
extern uint32_t sub_0015E908(void*, uint32_t, uint32_t, void*, uint32_t, uint32_t);
extern void sub_0031D9A0(uint32_t, uint32_t);
extern void sub_0041E894(void*);
extern void sub_0041E7D0(void*, void*, uint32_t);
extern void sub_00318FBC(uint32_t, uint32_t);
extern "C" bool Auto_00159974(int32_t arg0, uint16_t* arg1, uint16_t arg2, void* arg3, uint32_t* arg4) __asm__("Auto_00159974");
extern "C" bool Auto_00159974(int32_t arg0, uint16_t* arg1, uint16_t arg2, void* arg3, uint32_t* arg4) {
uint16_t buf10[8];
uint32_t buf20[3];
uint32_t buf2c[3];
uint32_t count8 = 0;
uint32_t flag58 = 0;
uint32_t flag5c = 0;
uint32_t flag60 = 0;
for (int i = 0; i < 3; i++) { buf20[i] = 0; buf2c[i] = 0; }
uint8_t* base0 = (uint8_t*)(uintptr_t)arg0;
for (int32_t r5 = 0; r5 < 3; r5++) {
  uint16_t h = arg1[1];
  uint32_t idx = sub_003E9F3C((uint32_t)h);
  uint16_t v4 = *(uint16_t*)((uint8_t*)arg1 + ((idx + 2u) * 2u));
  void* p318 = *(void**)(base0 + 0x1318);
  void* p1 = sub_004A3220(p318);
  void* p310 = *(void**)(base0 + 0x1310);
  sub_0015EC08(p310, p1, (const void*)g_00159BD4, (uint32_t)v4, (void*)buf10);
  bool skip = false;
  if (r5 > 0) {
    for (int32_t i = 0; i < r5; i++) {
      if (buf20[i] == (uint32_t)buf10[0]) {
        if (count8 < 0x1f4u) {
          count8++;
          skip = true;
        }
        break;
      }
    }
  }
  if (skip) {
    continue;
  }
  int32_t r4s;
  if (r5 <= 0) {
    r4s = (int16_t)buf10[6];
  } else {
    uint32_t r1v = (uint32_t)buf10[6];
    bool found = false;
    r4s = (int16_t)buf10[6];
    for (int32_t i = 0; i < r5; i++) {
      if (r1v == 0u) {
        continue;
      }
      if (buf2c[i] == r1v) {
        r4s = (int16_t)buf10[6];
        if (flag58 == 0u) {
          r4s = 0x9e;
        } else if (flag5c == 0u) {
          r4s = 0x113;
        } else if (flag60 == 0u) {
          r4s = 0x9d;
        }
        found = true;
        break;
      }
    }
    if (!found) {
      r4s = (int16_t)buf10[6];
    }
  }
  buf20[r5] = (uint32_t)buf10[0];
  buf2c[r5] = (uint32_t)r4s;
  if (r4s == 0x9e) {
    flag58 = 1u;
  } else if (r4s == 0x113) {
    flag5c = 1u;
  } else if (r4s == 0x9d) {
    flag60 = 1u;
  }
  uint16_t fpv = (uint16_t)arg2;
  uint32_t rv2;
  if (fpv < 0xau) {
    rv2 = 0x17u;
  } else if (fpv < 0x14u) {
    rv2 = 0x1bu;
  } else {
    rv2 = 0x1fu;
  }
  uint32_t r8v = sub_0015E908((void*)buf10, 0x32u, rv2, arg3, 0xFFFFFFFFu, 0xFFu);
  sub_0031D9A0(r8v, (uint32_t)(uint16_t)r4s);
  void* (*getfn1)(void*) = *(void* (**)(void*))((uint8_t*)(*(void**)arg3) + 0x34);
  void* tmp = getfn1(arg3);
  uint32_t b0 = (uint32_t)(arg1[0] & 0xFFu);
  uint8_t obj40[32];
  sub_0041E894((void*)obj40);
  void* (*getfn2)(void*) = *(void* (**)(void*))((uint8_t*)(*(void**)tmp) + 0x34);
  void* tmp2 = getfn2(tmp);
  sub_0041E7D0((void*)obj40, tmp2, b0);
  sub_00318FBC(r8v, (uint32_t)obj40[6]);
  arg4[r5] = r8v;
}
return count8 >= 0x1f4u;
}
