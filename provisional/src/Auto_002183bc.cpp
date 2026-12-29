// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002343fc(void *ctx, const void *data, uint32_t size);
uint32_t FUN_00179274(void *ctx, uint32_t value);
extern "C" uint32_t Auto_002183bc(void* arg0, const void* arg1) __asm__("Auto_002183bc");
extern "C" uint32_t Auto_002183bc(void* arg0, const void* arg1) {
uint8_t *self = (uint8_t *)arg0;
const uint8_t *src = (const uint8_t *)arg1;
int8_t mode = *(int8_t *)(self + 0x3b);
uint32_t saved = 0;
uint32_t result = 0;
if (mode == 0) {
    uint8_t slot4 = 0;
    uint8_t b = *(src + 4);
    uint8_t slot0 = b;
    const void *p = &slot0;
    if (b != 0) {
        p = &slot4;
    }
    result = FUN_002343fc(arg0, p, 1);
    uint32_t z4 = 0;
    uint8_t *inner = *(uint8_t **)(self + 8);
    saved = *(uint32_t *)(inner + 0x10);
    result = FUN_002343fc(arg0, &z4, 4);
}
result = FUN_002343fc(arg0, src + 8, 8);
result = FUN_002343fc(arg0, src + 0x10, 8);
if (mode == 0) {
    uint8_t *inner = *(uint8_t **)(self + 8);
    uint32_t cur = *(uint32_t *)(inner + 0x10);
    FUN_00179274(arg0, saved);
    uint32_t len = cur - saved - 4;
    result = FUN_002343fc(arg0, &len, 4);
    result = FUN_00179274(arg0, cur);
}
return result;
}
