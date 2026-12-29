// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002fe350(uint32_t* arg0);
void FUN_002fe37c(uint32_t* arg0);
typedef void (*FUN_002fe3f8_cb)(uint32_t, uint32_t);
extern "C" uint32_t Auto_002fe3f8(uint32_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_002fe3f8");
extern "C" uint32_t Auto_002fe3f8(uint32_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* local = base + 0x24;
int32_t count = (int32_t)arg1;
uint32_t flags = *(uint32_t*)base;
int32_t lead;
int32_t pad;
uint32_t i;
FUN_002fe3f8_cb cb;
if ((flags & 0x20u) != 0) {
  lead = *(int32_t*)(base + 0x1c);
  *(uint32_t*)base = flags & ~0x10u;
} else {
  lead = 1;
}
pad = (lead > count) ? (lead - count) : 0;
*(int32_t*)(base + 0x18) = *(int32_t*)(base + 0x18) - (pad + count + (int32_t)arg3);
if ((*(uint32_t*)base & 0x10u) == 0) {
  FUN_002fe350(arg0);
}
cb = (FUN_002fe3f8_cb)(uintptr_t)(*(uint32_t*)(base + 4));
for (i = 0; i < arg3; i++) {
  cb((uint32_t)((const uint8_t*)arg2)[i], *(uint32_t*)(base + 8));
  *(uint32_t*)(base + 0x20) = *(uint32_t*)(base + 0x20) + 1;
}
if ((*(uint32_t*)base & 0x10u) != 0) {
  FUN_002fe350(arg0);
}
while (pad > 0) {
  cb(0x30u, *(uint32_t*)(base + 8));
  *(uint32_t*)(base + 0x20) = *(uint32_t*)(base + 0x20) + 1;
  pad--;
}
while (count > 0) {
  cb((uint32_t)local[count], *(uint32_t*)(base + 8));
  *(uint32_t*)(base + 0x20) = *(uint32_t*)(base + 0x20) + 1;
  count--;
}
FUN_002fe37c(arg0);
if ((*(uint32_t*)base & 0x80u) != 0) {
  return 2;
}
return 1;
}
