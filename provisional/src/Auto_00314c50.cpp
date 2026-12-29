// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00314c50(int32_t* arg0, int32_t arg1) __asm__("Auto_00314c50");
extern "C" void Auto_00314c50(int32_t* arg0, int32_t arg1) {
uint32_t* g = (uint32_t*)(uintptr_t)0x00314D10u;
if (g[1] == 0u) {
  uint8_t buf[0x30];
  for (uint32_t i = 0; i < 0x30u; ++i) buf[i] = 0u;
  g[1] = (uint32_t)arg1;
  *(uint32_t*)(buf + 0x00) = (uint32_t)arg1;
  *(uint32_t*)(buf + 0x04) = 0xFFFFFFFFu;
  *(uint8_t*)(buf + 0x08) = 0x10u;
  *(uint32_t*)(buf + 0x0C) = (uint32_t)(uintptr_t)arg0;
  *(uint8_t*)(buf + 0x10) = 0xFFu;
  *(uint32_t*)(buf + 0x14) = 0u;
  *(uint8_t*)(buf + 0x18) = 0u;
  *(uint8_t*)(buf + 0x19) = 0u;
  *(uint8_t*)(buf + 0x1A) = 1u;
  *(uint32_t*)(buf + 0x1C) = 0u;
  *(uint32_t*)(buf + 0x20) = 0u;
  *(uint32_t*)(buf + 0x24) = 0u;
  *(uint32_t*)(buf + 0x28) = 0u;
  {
    uint32_t vtbl = *(uint32_t*)(uintptr_t)arg0;
    uint32_t fn = *(uint32_t*)(vtbl + 0x34u);
    uint32_t r = ((uint32_t(*)(int32_t*))(uintptr_t)fn)(arg0);
    *(uint32_t*)(buf + 0x14) = r;
  }
  *(uint8_t*)(buf + 0x18) = 1u;
  ((void(*)(uint32_t, uint8_t*))(uintptr_t)0x0033EA04u)(*(uint32_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x00314D14u), buf);
}
if (g[0] == 0u) {
  void* obj = ((void*(*)(uint32_t,int32_t*))(uintptr_t)0x00105500u)(0xCu, arg0);
  if (obj != 0) obj = ((void*(*)(void*,int32_t*))(uintptr_t)0x00314BC4u)(obj, arg0);
  g[0] = (uint32_t)(uintptr_t)obj;
}
}
