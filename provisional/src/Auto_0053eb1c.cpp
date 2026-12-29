// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uintptr_t FUN_0053eb4c(uintptr_t arg0);
uintptr_t FUN_002feaa8(uintptr_t arg0);
extern "C" uint32_t Auto_0053eb1c(uint32_t arg0) __asm__("Auto_0053eb1c");
extern "C" uint32_t Auto_0053eb1c(uint32_t arg0) {
uintptr_t v;
uintptr_t p;
uintptr_t fn;
v = FUN_0053eb4c(arg0);
if (v == 0) return 0;
p = v - 8;
fn = *(uintptr_t *)p;
if (fn != 0) return ((uintptr_t (*)(uintptr_t))fn)(p);
return FUN_002feaa8(p);
}
