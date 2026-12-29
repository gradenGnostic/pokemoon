// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" bool Auto_00452848(void* arg0, void* arg1, void* arg2) __asm__("Auto_00452848");
extern "C" bool Auto_00452848(void* arg0, void* arg1, void* arg2) {
uint32_t r4 = 1u;
uintptr_t* vtbl = *(uintptr_t**)arg0;
if (((uint32_t (*)(void*))(uintptr_t)vtbl[8])(arg0) != 0u) {
  r4 = 0u;
} else if (((uint32_t (*)(void*, uint32_t, uint32_t))(uintptr_t)0x498fd8)(arg1, 0x20u, 0u) != 0u) {
  ((void (*)(void*, uint32_t))(uintptr_t)0x2ec3ac)(*(void**)((uint8_t*)arg0 + 0x10), 0u);
  r4 = 0u;
} else if (((uint32_t (*)(void*, uint32_t, uint32_t))(uintptr_t)0x498fd8)(arg1, 0x40u, 0u) != 0u) {
  ((void (*)(void*, uint32_t))(uintptr_t)0x2ec3ac)(*(void**)((uint8_t*)arg0 + 0x10), 1u);
  r4 = 0u;
} else if (((uint32_t (*)(void*, uint32_t))(uintptr_t)0x498754)(arg2, 1u) != 0u) {
  ((void (*)(void*, uint32_t))(uintptr_t)0x2ec3ac)(*(void**)((uint8_t*)arg0 + 0x10), 2u);
  r4 = 0u;
} else if (((uint32_t (*)(void*, uint32_t))(uintptr_t)0x498754)(arg2, 2u) != 0u) {
  ((void (*)(void*, uint32_t))(uintptr_t)0x2ec3ac)(*(void**)((uint8_t*)arg0 + 0x10), 3u);
  r4 = 0u;
}
return r4 != 0u;
}
