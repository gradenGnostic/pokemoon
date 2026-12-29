// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001032a8(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001032a8");
extern "C" void Auto_001032a8(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
if (arg1 != 0) {
  ((void(*)(void*, const char*, void*))0x00301b84)(*(void**)0x001032F4, (const char*)0x001032E4, (void*)(uintptr_t)arg1);
  ((void(*)(void*))0x00357cd8)((void*)(uintptr_t)arg1);
  ((void(*)())0x00108208)();
} else {
  const void* msg;
  switch (arg0) {
    case 0: msg = (const void*)0x00103300; break;
    case 1: msg = (const void*)0x0010330C; break;
    case 2: msg = (const void*)0x00103324; break;
    default: msg = (const void*)0x001032F8; break;
  }
  ((void(*)(void*, const char*, const void*))0x00301b84)(*(void**)0x001032F4, (const char*)0x001032E4, msg);
  ((void(*)())0x00108208)();
}
}
