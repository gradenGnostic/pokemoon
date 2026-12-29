// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003a51cc(void*);
uint32_t FUN_004a54b4(void*);
void FUN_00380d14(void*, void*, uint32_t);
extern "C" int32_t Auto_0037bf88(void* arg0, void* arg1) __asm__("Auto_0037bf88");
extern "C" int32_t Auto_0037bf88(void* arg0, void* arg1) {
void* p0 = *(void**)((uintptr_t)arg0 + 0x44);
void* r0 = *(void**)((uintptr_t)p0 + 0x94);
void* r2 = *(void**)((uintptr_t)r0 + 0x24);
r0 = (void*)((uintptr_t)r0 + 0x24);
uint32_t r5 = *(uint32_t*)((uintptr_t)r0 + 0x10);
uint32_t r4 = *(uint32_t*)((uintptr_t)r2 + 0xCC);
uint32_t idx = FUN_003a51cc((void*)r4);
if (idx == 0x20u) {
  return 0;
}
uint32_t loaded;
if (idx < 0x20u) {
  uint32_t tableVal = *(uint32_t*)((uintptr_t)r4 + idx * 4u + 0x0C);
  loaded = *(uint32_t*)((uintptr_t)tableVal + 0xF8);
} else {
  loaded = *(uint32_t*)(uintptr_t)0xF8;
}
uint32_t ret = FUN_004a54b4((void*)loaded);
uint8_t buf[12];
FUN_00380d14(buf, (void*)r5, ret);
return *(uint32_t*)(buf + 8);
}
