// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_0048958c(void* arg0);
extern "C" uint32_t Auto_00486440(void* arg0, uint32_t arg1) __asm__("Auto_00486440");
extern "C" uint32_t Auto_00486440(void* arg0, uint32_t arg1) {
uint32_t v = sub_0048958c(*(void**)((uint8_t*)arg0 + 4)); uint8_t* obj = *(uint8_t**)((uint8_t*)arg0 + 8); if (obj != 0 && *(uint8_t*)(obj + 4) != 0) { uint8_t* vt = *(uint8_t**)obj; return ((uint32_t (*)(void*, uint32_t, uint32_t))(uintptr_t)*(uint32_t*)(vt + 0x50))(obj, arg1, v); } return v;
}
