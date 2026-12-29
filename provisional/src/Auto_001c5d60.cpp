// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_001C5E38;
void* FUN_001c9220(void*);
void* FUN_002348b8(void);
void FUN_0023448c(void*, void*, uint32_t);
int32_t FUN_004804fc(int32_t);
int32_t FUN_004803b8(int32_t);
void FUN_00234408(void*, int32_t, int32_t, int32_t);
void* FUN_0017a570(uint32_t);
void FUN_0017e9e8(void*);
int32_t FUN_001ccaf8(void*, void*, void*, int32_t, float, uint32_t, uint32_t);
void FUN_00234b88(void*);
uint64_t FUN_001176b0(uint32_t, void*);
extern "C" int32_t Auto_001c5d60(void* arg0, uint32_t* arg1, uint32_t arg2, int32_t arg3, float arg4) __asm__("Auto_001c5d60");
extern "C" int32_t Auto_001c5d60(void* arg0, uint32_t* arg1, uint32_t arg2, int32_t arg3, float arg4) {
uint8_t local[64];
void* r6 = FUN_001c9220(local);
*(void**)r6 = g_001C5E38;
void* t = FUN_002348b8();
FUN_0023448c(r6, t, 0);
int32_t x = FUN_004804fc(arg3);
int32_t y = FUN_004803b8(arg3);
FUN_00234408(local, y, x, -1);
void* p = *(void**)((uintptr_t)arg0 + 8);
uint64_t res = FUN_001176b0(arg2, p);
uint32_t r8 = (uint32_t)(res >> 32);
void* node = FUN_0017a570(0xc);
if (node != 0) {
  FUN_0017e9e8(node);
}
int32_t result = FUN_001ccaf8(arg1, node, local, (int32_t)r8, arg4, 0, 2);
FUN_00234b88(local);
return result;
}
