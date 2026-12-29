// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00321cf4(int32_t arg0, uint32_t* arg1) __asm__("Auto_00321cf4");
extern "C" void Auto_00321cf4(int32_t arg0, uint32_t* arg1) {
((void(*)(int32_t, uint32_t*))(uintptr_t)0x00321E04u)(arg0, arg1);
{
  uint32_t* dst = (uint32_t*)((uint8_t*)(uintptr_t)arg0 + 4);
  for (int i = 0; i < 6; ++i) dst[i] = arg1[i];
}
{
  void* obj = ((void*(*)(uint32_t, uint32_t))(uintptr_t)0x00105500u)(0x20u, arg1[0]);
  if (obj != 0) {
    uint8_t* o = (uint8_t*)obj;
    *(uint32_t*)(o + 4) = 0u;
    *(uint32_t*)(o + 8) = 0u;
    *(uint32_t*)(o + 12) = 0u;
    *(uint32_t*)(o + 16) = 0u;
    *(uint8_t*)(o + 20) = 0u;
    *(uint32_t*)(o + 0) = *(uint32_t*)(uintptr_t)0x00321DF0u;
    {
      uint32_t p = ((uint32_t(*)(uint32_t, uint32_t))(uintptr_t)0x00357DBCu)(arg1[0], 0x1000u);
      *(uint32_t*)(o + 0x1C) = p;
      ((void(*)(uint8_t*, uint32_t, uint32_t))(uintptr_t)0x001707D8u)(o + 4, p, 0x1000u);
    }
  }
  *(uint32_t*)((uint8_t*)(uintptr_t)arg0 + 0x1C) = (uint32_t)(uintptr_t)obj;
}
{
  uint32_t inbuf[5];
  uint32_t sp0[2];
  uint32_t sp8[2];
  inbuf[0] = 4u;
  inbuf[1] = *(uint32_t*)(uintptr_t)0x00321DF8u;
  inbuf[2] = *(uint32_t*)(uintptr_t)0x00321DFCu;
  inbuf[3] = *(uint32_t*)(uintptr_t)0x00321E00u;
  inbuf[4] = (uint32_t)(uintptr_t)arg0;
  {
    uint8_t* obj = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)arg0 + 0x1C);
    sp0[0] = *(uint32_t*)(obj + 0x0C) + *(uint32_t*)(obj + 0x10);
    sp0[1] = *(uint32_t*)((uint8_t*)(uintptr_t)arg0 + 0x18);
  }
  sp8[0] = 0xFFFFFFFEu;
  sp8[1] = 0u;
  {
    uint32_t r = ((uint32_t(*)(uint32_t*, uint32_t*, uint32_t, uint32_t*))(uintptr_t)0x00106464u)((uint32_t*)((uint8_t*)(uintptr_t)arg0 + 0x20), inbuf, *(uint32_t*)(uintptr_t)0x00321DF4u, &inbuf[4]);
    if ((r >> 31) != 0u) ((void(*)(uint32_t))(uintptr_t)0x00107750u)(r);
  }
}
}
