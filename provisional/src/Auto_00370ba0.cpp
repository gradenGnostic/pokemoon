// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t lit_00370BF4;
extern uintptr_t lit_00370BF8;
extern "C" void Auto_00370ba0(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00370ba0");
extern "C" void Auto_00370ba0(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t flag = *(uint8_t *)(uintptr_t)lit_00370BF4;
uint32_t idx = (uint32_t)flag ^ arg2;
uint32_t (*fn)(void *) = *(uint32_t (**)(void *))((uintptr_t)lit_00370BF8 + idx * 4 + 0x10);
uint32_t tmp = fn(arg0);
void (*mfn)(void *, void *, uint32_t) = *(void (**)(void *, void *, uint32_t))(*(uintptr_t *)arg1 + 4);
mfn(arg1, &tmp, 4);
}
