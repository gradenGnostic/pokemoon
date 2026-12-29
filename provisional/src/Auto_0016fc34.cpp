// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00170308(uint32_t*, uint32_t);
void FUN_00105b38(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t Auto_0016fc34(int32_t arg0) __asm__("Auto_0016fc34");
extern "C" uint32_t Auto_0016fc34(int32_t arg0) {
uint32_t __sp = *(const uint32_t*)(uintptr_t)0x0016FC80;
if (arg0 == 0) {
uint32_t __g = *(const uint32_t*)(uintptr_t)0x0016FC84;
uint32_t __p = *(const uint32_t*)(uintptr_t)((uintptr_t)__g + 0xCu);
__sp = *(const uint32_t*)(uintptr_t)__p;
} else {
int32_t __status = FUN_00170308(&__sp, (uint32_t)arg0);
if (__status < 0) FUN_00105b38((uint32_t)__status, 0x0016FC60u, (uint32_t)((uint32_t)__status >> 31));
}
return __sp;
}
