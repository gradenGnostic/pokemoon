// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00248bac(void *arg0);
void FUN_002343fc(void *arg0, const void *arg1, uint32_t arg2);
uint64_t FUN_00484320(const void *arg0);
uint32_t FUN_0018f6e8(void *arg0, const void *arg1);
uint32_t FUN_00179274(void *arg0, uint32_t arg1);
extern "C" uint32_t Auto_001ca554(void* arg0, void* arg1) __asm__("Auto_001ca554");
extern "C" uint32_t Auto_001ca554(void* arg0, void* arg1) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *src = (uint8_t *)arg1;
FUN_00248bac(self);
int8_t mode = *(int8_t *)(self + 0x3b);
uint32_t saved = 0;
if (mode == 0) {
    uint8_t zero = 0;
    uint8_t tmp4 = *(src + 5);
    const void *p = (tmp4 > 0) ? (const void *)&zero : (const void *)&tmp4;
    FUN_002343fc(self, p, 1);
    uint8_t *obj8 = *(uint8_t **)(self + 8);
    saved = *(uint32_t *)(obj8 + 0x10);
    uint32_t z = 0;
    FUN_002343fc(self, &z, 4);
}
FUN_002343fc(self, src + 8, 4);
FUN_002343fc(self, src + 0xc, 4);
FUN_002343fc(self, src + 0x10, 4);
FUN_002343fc(self, src + 0x14, 4);
FUN_002343fc(self, src + 0x18, 4);
uint64_t v = FUN_00484320(src + 0x20);
FUN_002343fc(self, &v, 8);
FUN_002343fc(self, src + 0x28, 4);
FUN_002343fc(self, src + 0x2c, 4);
FUN_0018f6e8(self, src + 0x30);
uint32_t result = FUN_0018f6e8(self, src + 0x38);
if (mode == 0) {
    uint8_t *obj8 = *(uint8_t **)(self + 8);
    uint32_t end_pos = *(uint32_t *)(obj8 + 0x10);
    FUN_00179274(self, saved);
    uint32_t len = end_pos - saved - 4;
    FUN_002343fc(self, &len, 4);
    result = FUN_00179274(self, end_pos);
}
return result;
}
