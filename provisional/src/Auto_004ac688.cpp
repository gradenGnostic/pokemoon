// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_2d8ad0(void*);
void* sub_2e6b18(void*);
uint32_t sub_498fd8(void*, uint32_t, uint32_t);
uint32_t sub_2d8c2c(void*, uint32_t);
void sub_2ec3ac(void*, uint32_t);
extern "C" uint32_t Auto_004ac688(void* arg0, void* arg1) __asm__("Auto_004ac688");
extern "C" uint32_t Auto_004ac688(void* arg0, void* arg1) {
uint8_t *r4 = static_cast<uint8_t *>(arg0) - 0x80;
if (*reinterpret_cast<uint32_t *>(static_cast<uint8_t *>(arg0) + 8) == 0) return 0;
uint8_t *tmp = *reinterpret_cast<uint8_t **>(r4 + 0xd0);
if (tmp[0x24] != 0) return 1;
void *c8 = *reinterpret_cast<void **>(r4 + 0xc8);
if (c8 != 0) sub_2d8ad0(c8);
void *a4 = *reinterpret_cast<void **>(r4 + 0xa4);
void *r6 = sub_2e6b18(a4);
uint32_t r0 = sub_498fd8(arg1, 0x10, 0);
if (r0 == 0) {
    r0 = sub_498fd8(arg1, 0x20, 0);
    if (r0 == 0) return 1;
    sub_2ec3ac(r6, 7);
    return 1;
} else {
    void *c8b = *reinterpret_cast<void **>(r4 + 0xc8);
    if (c8b == 0) return 1;
    uint32_t res = sub_2d8c2c(c8b, 3);
    if (res <= 6) sub_2ec3ac(r6, res);
    return 1;
}
}
