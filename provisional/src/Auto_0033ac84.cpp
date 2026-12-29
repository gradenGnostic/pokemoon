// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t fn_0x001694f4(uint32_t arg0, int32_t arg1);
extern "C" int32_t Auto_0033ac84(uint32_t* arg0, int32_t arg1) __asm__("Auto_0033ac84");
extern "C" int32_t Auto_0033ac84(uint32_t* arg0, int32_t arg1) {
uint8_t *base = reinterpret_cast<uint8_t *>(arg0);
uint8_t *vtable = *reinterpret_cast<uint8_t **>(base);
int32_t (*virt)(void *) = *reinterpret_cast<int32_t (**)(void *)>(vtable + 0x24);
int32_t r = virt(arg0);
if (r == 0) {
    return 0;
}
uint32_t value = *reinterpret_cast<uint32_t *>(base + 0x0C) & ~1u;
int32_t result = fn_0x001694f4(value, arg1);
return (result >= 0) ? 1 : 0;
}
