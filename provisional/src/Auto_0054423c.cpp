// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002343fc(void *arg0, const void *arg1, uint32_t arg2);
uint32_t FUN_00179274(void *arg0, uint32_t arg1);
extern "C" uint32_t Auto_0054423c(void* arg0, void* arg1) __asm__("Auto_0054423c");
extern "C" uint32_t Auto_0054423c(void* arg0, void* arg1) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *src = (uint8_t *)arg1;
int8_t flag = (int8_t)self[0x3b];
uint32_t saved = 0;
uint32_t ret = 0;
if (flag == 0) {
    uint8_t zeroByte = 0;
    uint8_t valueByte = src[4];
    const uint8_t *ptr = &valueByte;
    if (valueByte != 0) {
        ptr = &zeroByte;
    }
    ret = FUN_002343fc(arg0, ptr, 1);
    uint32_t zeroWord = 0;
    uint8_t *streamObj = (uint8_t *)(uintptr_t)*(uint32_t *)(self + 8);
    saved = *(uint32_t *)(streamObj + 0x10);
    ret = FUN_002343fc(arg0, &zeroWord, 4);
}
ret = FUN_002343fc(arg0, src + 5, 1);
uint32_t beginVal = *(uint32_t *)(src + 8);
uint32_t endVal = *(uint32_t *)(src + 0x0c);
uint32_t count = (uint32_t)(((int32_t)endVal - (int32_t)beginVal) >> 2);
ret = FUN_002343fc(arg0, &count, 4);
uint32_t it = beginVal;
while (it != endVal) {
    ret = FUN_002343fc(arg0, (const void *)(uintptr_t)it, 4);
    it += 4;
}
if (flag == 0) {
    uint8_t *streamObj = (uint8_t *)(uintptr_t)*(uint32_t *)(self + 8);
    uint32_t cur = *(uint32_t *)(streamObj + 0x10);
    ret = FUN_00179274(arg0, saved);
    uint32_t patch = (uint32_t)((int32_t)cur - (int32_t)saved - 4);
    ret = FUN_002343fc(arg0, &patch, 4);
    ret = FUN_00179274(arg0, cur);
}
return ret;
}
