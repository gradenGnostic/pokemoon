// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *PTR_DAT_004010d0;
extern void *PTR_DAT_004010d4;
void *FUN_00105500(uint32_t size);
void *FUN_0035f274(void *a0, void *a1, void *a2, uint32_t a3, uint32_t a4);
void *FUN_001089d0(void *a0, uint32_t a1);
void *FUN_00358160(void *a0, uint32_t a1, uint32_t a2);
extern "C" void* Auto_00400fbc(void* arg0, void* arg1) __asm__("Auto_00400fbc");
extern "C" void* Auto_00400fbc(void* arg0, void* arg1) {
uint8_t *self = (uint8_t *)arg0;
void *tmp;

*(void **)self = PTR_DAT_004010d0;
self[4] = 0;
*(void **)(self + 8) = (void *)0;

tmp = FUN_00105500(8);
if (tmp != 0) {
    tmp = FUN_0035f274(tmp, self, arg1, 1, 0x1000);
}
*(void **)(self + 8) = tmp;

*(void **)self = PTR_DAT_004010d4;
*(void **)(self + 0x0c) = FUN_001089d0(arg1, 0x1000);
*(void **)(self + 0x10) = FUN_001089d0(arg1, 0x1000);
*(void **)(self + 0x28) = FUN_00358160(arg1, 0xa8, 0x10);
*(void **)(self + 0x24) = FUN_00358160(arg1, 0xa8, 0x10);

self[0x15] = 0xff;
self[0x14] = 0;
*(int16_t *)(*(uint8_t **)(self + 0x28)) = (int16_t)-1;
*(int16_t *)(*(uint8_t **)(self + 0x24)) = 0;
*(int16_t *)(*(uint8_t **)(self + 0x28) + 2) = 0;
*(int16_t *)(*(uint8_t **)(self + 0x24) + 2) = 0;
*(uint32_t *)(self + 0x1c) = 0;
*(int16_t *)(*(uint8_t **)(self + 0x24) + 6) = 0;
*(int16_t *)(self + 0x20) = 1;
*(int16_t *)(self + 0x16) = 0;
*(uint32_t *)(self + 0x18) = 0;
return arg0;
}
