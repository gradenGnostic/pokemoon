// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00323ea8(void*, void*);
void FUN_0057ca8c(void*, void*, int32_t);
extern "C" void Auto_0057ca8c(void* arg0, void* arg1, int32_t arg2) __asm__("Auto_0057ca8c");
extern "C" void Auto_0057ca8c(void* arg0, void* arg1, int32_t arg2) {
void* node = arg0;
void* ctx = arg1;
int32_t depth = (int32_t)arg2;
void* it;
if (node) {
  FUN_00323ea8(ctx, node);
}
it = *(void**)((uint8_t*)node + 0x18);
while (it) {
  FUN_00323ea8(ctx, it);
  it = *(void**)((uint8_t*)it + 0x18);
}
if (depth != 0) {
  int32_t d = depth - 1;
  void* child = *(void**)((uint8_t*)node + 0x10);
  if (child) {
    FUN_0057ca8c(child, ctx, d);
  }
  it = *(void**)((uint8_t*)node + 0x18);
  while (it) {
    void* child2 = *(void**)((uint8_t*)it + 0x10);
    if (child2) {
      FUN_0057ca8c(child2, ctx, d);
    }
    it = *(void**)((uint8_t*)it + 0x18);
  }
}
}
