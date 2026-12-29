// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0234a48(void*, void*);
void FUN_0234acc(void*, void*);
void FUN_0234be0(void*, void*);
void FUN_023030c(void*, uint32_t);
void FUN_0234b88(void*);
extern "C" void Auto_001ccc4c(void* arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("Auto_001ccc4c");
extern "C" void Auto_001ccc4c(void* arg0, void* arg1, void* arg2, uint32_t arg3) {
uint8_t stk[0x40];
void* sp = stk;
void* r7 = arg0;
void* r5 = arg1;
uint32_t r6 = arg3;
FUN_0234a48(sp, arg2);
void* vtab = *(void**)r5;
void* fp = *(void**)((uint8_t*)vtab + 0x1C);
void* ret = ((void*(*)(void*))fp)(r5);
FUN_0234acc((uint8_t*)sp + 0x20, ret);
uint32_t r4c = 0;
if (r6 > 0) {
  uint32_t r8 = 0;
  do {
    *(uint32_t*)((uint8_t*)sp + 0x30) = r8;
    *(uint32_t*)((uint8_t*)sp + 0x38) = r8;
    void* vt = *(void**)r5;
    void* fp2 = *(void**)((uint8_t*)vt + 8);
    ((void (*)(void*, void*, void*))fp2)(r5, sp, (uint8_t*)sp + 0x20);
    FUN_0234be0(sp, (uint8_t*)sp + 0x20);
    ++r4c;
  } while (r6 > r4c);
}
uint32_t r1v = *(uint32_t*)((uint8_t*)sp + 0x18);
uint32_t r0v = *(uint32_t*)((uint8_t*)sp + 0x0C);
r1v += r0v;
FUN_023030c(r7, r1v);
FUN_0234b88((uint8_t*)sp + 0x20);
FUN_0234b88(sp);
}
