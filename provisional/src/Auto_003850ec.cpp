// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void *FUN_00358174(void *arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern "C" void *FUN_00105500(uint32_t arg0, void *arg1);
extern "C" void *FUN_003e5254(void *arg0, void *arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t DAT_00385240;
extern "C" void* Auto_003850ec(void* arg0, void* arg1, void* arg2) __asm__("Auto_003850ec");
extern "C" void* Auto_003850ec(void* arg0, void* arg1, void* arg2) {
uint8_t *self = (uint8_t *)arg0;
void *tmp;

*(void **)(self + 8) = FUN_00358174(arg1, (int32_t)0x20, 0x100000u, 0u, 0u, 0u);
*(void **)(self + 0xc) = FUN_00358174(arg2, (int32_t)0x21, 0x1700000u, 0u, 0u, 0u);
*(void **)(self + 0x10) = FUN_00358174(*(void **)(self + 0xc), (int32_t)-2, DAT_00385240, 0u, 0u, 0u);

tmp = FUN_00105500(0x2cu, *(void **)(self + 0xc));
if (tmp != 0) {
    tmp = FUN_003e5254(tmp, *(void **)(self + 0xc), 1u, 2u);
}
*(void **)(self + 0x14) = tmp;

*(void **)(self + 0x18) = FUN_00358174(arg1, (int32_t)0x22, 0x19000u, 0u, 0u, 0u);
*(void **)(self + 0x1c) = FUN_00358174(arg2, (int32_t)0x23, 0x1a0000u, 0u, 0u, 0u);

tmp = FUN_00105500(0x2cu, *(void **)(self + 0x1c));
if (tmp != 0) {
    tmp = FUN_003e5254(tmp, *(void **)(self + 0x1c), 1u, 2u);
}
*(void **)(self + 0x20) = tmp;
return tmp;
}
