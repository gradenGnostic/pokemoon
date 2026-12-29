// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_004b0e24(int32_t arg0, int32_t arg1) __asm__("Auto_004b0e24");
extern "C" uint32_t Auto_004b0e24(int32_t arg0, int32_t arg1) {
uint8_t *base = (uint8_t *)(uintptr_t)arg0 - 0x24;
int32_t result = ((int32_t (*)(int32_t, int32_t))(uintptr_t)0x00286DF0)(arg0, arg1);
if (arg1 == result) {
    *(uint8_t *)(uintptr_t)*(uint32_t *)(uintptr_t)0x004B0E5C = 1;
}
uintptr_t obj = *(uintptr_t *)(base + 0x20);
uintptr_t vtable = *(uintptr_t *)obj;
uintptr_t method = *(uintptr_t *)(vtable + 0xC);
return ((uint32_t (*)(uintptr_t))(uintptr_t)method)(obj);
}
