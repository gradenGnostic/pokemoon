// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00105500(uint32_t arg0, void *arg1);
void FUN_002FE954(void *arg0, uint32_t arg1);
void FUN_00341ACC(void *arg0, void *arg1);
extern uint32_t DAT_0057df14;
extern "C" void* Auto_0057de10(uint32_t arg0, void* arg1, const uint8_t* arg2, void* arg3, int32_t arg4) __asm__("Auto_0057de10");
extern "C" void* Auto_0057de10(uint32_t arg0, void* arg1, const uint8_t* arg2, void* arg3, int32_t arg4) {
uint8_t *obj;
uint32_t i;
uint8_t b;
obj = (uint8_t *)FUN_00105500(0x50u, arg3);
if (obj != (uint8_t *)0) {
    FUN_002FE954((void *)obj, 0x50u);
    *(uint32_t *)(obj + 0x04) = 0u;
    *(uint32_t *)(obj + 0x08) = 0u;
    *(uint32_t *)(obj + 0x0c) = 0u;
    *(uint32_t *)(obj + 0x10) = 0u;
    *(uint32_t *)(obj + 0x14) = 0xFFFFFFFFu;
    *(uint32_t *)(obj + 0x18) = 0xFFFFFFFFu;
    obj[0x1c] = 0xFFu;
    obj[0x1d] = 0x10u;
    *(uint32_t *)(obj + 0x20) = 0u;
    *(uint32_t *)(obj + 0x24) = 0u;
    *(uint32_t *)(obj + 0x28) = 0u;
    *(uint32_t *)(obj + 0x2c) = 0u;
    *(uint32_t *)(obj + 0x30) = 4u;
    *(uint32_t *)(obj + 0x34) = 0u;
    *(uint32_t *)(obj + 0x38) = 0u;
    obj[0x3c] = 0u;
    *(uint32_t *)(obj + 0x40) = 0u;
    *(uint32_t *)(obj + 0x44) = 0u;
    *(uint32_t *)(obj + 0x48) = 0u;
    obj[0x4c] = 0u;
    *(uint32_t *)(obj + 0x00) = DAT_0057df14;
}
obj[0x4c] = 1u;
for (i = 0u; i < 32u; i = i + 1u) {
    obj[0x10u + i] = arg2[i];
}
for (i = 0u; i < 28u; i = i + 1u) {
    obj[0x30u + i] = arg2[0x20u + i];
}
b = arg2[0x0d];
if (b > 0x1fu) {
    /* branch in asm only clears registers before reload; no observable memory effect */
}
b = arg2[0x0d];
*(uint32_t *)(obj + 0x0c) = (uint32_t)b + (uint32_t)arg4;
FUN_00341ACC(arg1, (void *)obj);
return (void *)obj;
}
