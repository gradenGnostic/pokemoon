// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *FUN_00232050(void *arg0);
extern int32_t FUN_001e12d4(void *arg0, void *arg1);
extern void *FUN_00240c90(void *arg0, const void *arg1);
extern void *FUN_0054b7c4(void *arg0, void *arg1);
extern const uint32_t DAT_0054c16c;
extern const uint32_t DAT_0054c170;
extern const uint32_t DAT_0054c174;
extern const uint32_t DAT_0054c178;
extern "C" void* Auto_0054c02c(void* arg0) __asm__("Auto_0054c02c");
extern "C" void* Auto_0054c02c(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint8_t buf0[12];
uint8_t buf1[12];
uint8_t buf2[12];
uint32_t val;
void *p0;
void *p1;
void *tmp;
void *res;

tmp = FUN_00232050(arg0);
__builtin_memcpy(&p0, (uint8_t *)tmp + 0x10, sizeof(void *));
__builtin_memcpy(&p1, self + 0x6c, sizeof(void *));
if (FUN_001e12d4(p0, p1) == 0) {
    val = DAT_0054c174;
    res = FUN_0054b7c4(arg0, FUN_00240c90(buf0, &val));
} else if (*(self + 0xa8) == 2) {
    uint32_t v18c;
    uint32_t v13c;
    __builtin_memcpy(&v18c, self + 0x18c, 4);
    __builtin_memcpy(&v13c, self + 0x13c, 4);
    if (v18c == v13c) {
        val = DAT_0054c178;
        res = FUN_0054b7c4(arg0, FUN_00240c90(buf2, &val));
    } else {
        val = DAT_0054c16c;
        res = FUN_0054b7c4(arg0, FUN_00240c90(buf0, &val));
    }
} else if (*(self + 0x190) != 0) {
    val = DAT_0054c170;
    res = FUN_0054b7c4(arg0, FUN_00240c90(buf1, &val));
} else if (*(self + 0x191) != 0) {
    val = DAT_0054c16c;
    res = FUN_0054b7c4(arg0, FUN_00240c90(buf1, &val));
} else {
    __builtin_memcpy(buf0, self + 0xd0, 12);
    res = FUN_0054b7c4(arg0, buf0);
}
return res;
}
