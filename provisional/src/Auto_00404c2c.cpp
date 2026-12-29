// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *FUN_00190d9c(uint32_t arg0);
extern void FUN_001e82f0(void *arg0, uint32_t arg1);
extern int32_t FUN_001d0a80(void *arg0, void *arg1, void *arg2, void *arg3);
extern void FUN_0017c640(void *arg0, int32_t arg1);
extern void FUN_00483f50(void *arg0, void *arg1);
extern void FUN_001e8360(void *arg0);
extern void FUN_0017c760(void *arg0);
extern int32_t FUN_0023b234(void *arg0, void *arg1);
extern void FUN_0058a81c(void *arg0);
extern void FUN_003ffc3c(void *arg0);
extern "C" uint32_t Auto_00404c2c(void* arg0) __asm__("Auto_00404c2c");
extern "C" uint32_t Auto_00404c2c(void* arg0) {
uint8_t st[0xA0] = {};
void *ctrl = FUN_00190d9c(0x0Cu);
uint8_t *buf = (uint8_t *)FUN_00190d9c(0x70u);

uint32_t u0 = 0u;
uint32_t u1 = 1u;
uint32_t buf32 = (uint32_t)(uintptr_t)buf;
__builtin_memcpy((uint8_t *)ctrl + 0, &u0, 4u);
__builtin_memcpy((uint8_t *)ctrl + 4, &u1, 4u);
__builtin_memcpy((uint8_t *)ctrl + 8, &buf32, 4u);

uint32_t ctrl32 = (uint32_t)(uintptr_t)ctrl;
__builtin_memcpy(st + 0x00, &ctrl32, 4u);

uint32_t end32 = (uint32_t)(uintptr_t)(buf + 0x70u);
__builtin_memcpy(st + 0x08, &end32, 4u);
__builtin_memcpy(st + 0x0C, &end32, 4u);
__builtin_memcpy(st + 0x10, &buf32, 4u);
__builtin_memcpy(buf + 0, &buf32, 4u);
__builtin_memcpy(buf + 4, &buf32, 4u);

uint8_t *self = (uint8_t *)arg0;
uint32_t p34_32 = 0u;
__builtin_memcpy(&p34_32, self + 0x34, 4u);
uint8_t *p34 = (uint8_t *)(uintptr_t)p34_32;
uint32_t p34_8_32 = 0u;
__builtin_memcpy(&p34_8_32, p34 + 8, 4u);
void *p34_8 = (void *)(uintptr_t)p34_8_32;
uint32_t p34_2c_32 = 0u;
__builtin_memcpy(&p34_2c_32, p34 + 0x2C, 4u);
void *p34_2c = (void *)(uintptr_t)p34_2c_32;

FUN_001e82f0(st + 0x18, 0u);
int32_t r = FUN_001d0a80(p34_2c, st + 0x18, p34_8, st);
if (r != 0) {
  FUN_0017c640(st + 0x18, (int32_t)-1);
  if (st[0x28] != 2u) {
    __builtin_memcpy(st + 0x90, st + 0x50, 12u);
    uint32_t lit = *(uint32_t *)(uintptr_t)0x00404D90u;
    __builtin_memcpy(st + 0x9C, &lit, 4u);
    FUN_00483f50(st + 0x90, st + 0x9C);
    FUN_001e8360(st + 0x18);
  } else {
    FUN_001e8360(st + 0x18);
    FUN_0017c760(self + 0xD0);
    if (FUN_0023b234(self + 0xD0, st) != 0) {
      FUN_0058a81c(st);
      return 1u;
    }
  }
} else {
  FUN_001e8360(st + 0x18);
}

uint32_t p20_32 = 0u;
__builtin_memcpy(&p20_32, self + 0x20, 4u);
void *p20 = (void *)(uintptr_t)p20_32;
FUN_003ffc3c(p20);
FUN_0058a81c(st);
return 0u;
}
