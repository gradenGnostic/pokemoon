// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_002FE954(void *arg0, const void *arg1);
void sub_00474F10(void *arg0, void *arg1);
uint32_t sub_00474CBC(void *arg0);
void sub_002FEC20(void *arg0, void *arg1, uint32_t arg2);
void sub_003D4D88(void *arg0, void *arg1, const void *arg2, uint32_t arg3);
extern "C" uint32_t Auto_003ceec4(void* arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("_ZN6NetApp3NBR6NBRNet14SendRegulationER10RegulationPKvj");
extern "C" uint32_t Auto_003ceec4(void* arg0, void* arg1, void* arg2, uint32_t arg3) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *p10000 = self + 0x10000;
const uint8_t *litp = (const uint8_t *)(uintptr_t)0x003CEF38U;
uint32_t lit_word = (uint32_t)litp[0] | ((uint32_t)litp[1] << 8) | ((uint32_t)litp[2] << 16) | ((uint32_t)litp[3] << 24);
const void *lit = (const void *)(uintptr_t)lit_word;
sub_002FE954((void *)(self + 0x24), lit);
sub_00474F10(arg1, (void *)(self + 0x24));
{
    uint32_t r = sub_00474CBC(arg1);
    *(uint32_t *)(p10000 + 0x24) = r;
}
sub_002FEC20((void *)(p10000 + 0x28), arg2, arg3);
*(uint32_t *)(p10000 + 0x2C) = arg3;
{
    uint32_t obj_word = (uint32_t)self[0x20] | ((uint32_t)self[0x21] << 8) | ((uint32_t)self[0x22] << 16) | ((uint32_t)self[0x23] << 24);
    sub_003D4D88((void *)(uintptr_t)obj_word, (void *)(self + 0x24), lit, 0x2FU);
}
return 1U;
}
