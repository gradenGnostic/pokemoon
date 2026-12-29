// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_281a1c(uint32_t*, void*, uint32_t, uint32_t, uint32_t*);
int32_t FUN_283544(int32_t);
extern "C" bool Auto_001e9cc0(int32_t arg0, uint32_t arg1) __asm__("Auto_001e9cc0");
extern "C" bool Auto_001e9cc0(int32_t arg0, uint32_t arg1) {
uint32_t local_c = (uint32_t)arg1;
uint32_t local_8 = 0;
void* container = *reinterpret_cast<void* const*>((uintptr_t)arg0 + 8);
int32_t status = FUN_281a1c(&local_8, container, 0u, 8u, &local_c);
int32_t r0;
if (status >= 0) r0 = (int32_t)local_8;
else r0 = FUN_283544(status);
return r0 != 0;
}
