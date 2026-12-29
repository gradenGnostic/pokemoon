// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0053e594(int32_t, uint32_t*);
void FUN_0023887c(int32_t);
uint32_t FUN_00234408(void*, void*, uint32_t, int32_t);
extern "C" int32_t Auto_0023873c(int32_t arg0, int32_t arg1) __asm__("Auto_0023873c");
extern "C" int32_t Auto_0023873c(int32_t arg0, int32_t arg1) {
uint32_t local = 0;
uint32_t* sp = &local;
int32_t ok = FUN_0053e594(arg0, sp);
if (!ok) return arg0;
FUN_0023887c(arg0);
uint8_t* objA = *(uint8_t**)((uint8_t*)(uintptr_t)arg0 + 8);
uint32_t r1 = *(uint32_t*)((uint8_t*)(uintptr_t)arg0 + 0xc);
uint32_t r2 = local;
uint32_t r3 = *(uint32_t*)(objA + 0xc);
uint32_t r0v = *(uint32_t*)(objA + 0x18);
r0v += r3;
r1 += r0v;
uint8_t* objB = *(uint8_t**)((uint8_t*)(uintptr_t)arg1 + 8);
FUN_00234408(objB, (void*)(uintptr_t)r1, r2, -1);
r0v = *(uint32_t*)((uint8_t*)(uintptr_t)arg0 + 0xc);
r0v += local;
uint32_t r1v = *(uint32_t*)(*(uint8_t**)((uint8_t*)(uintptr_t)arg0 + 8) + 0x10);
if (r0v <= r1v) *(uint32_t*)((uint8_t*)(uintptr_t)arg0 + 0xc) = r0v;
return arg0;
}
