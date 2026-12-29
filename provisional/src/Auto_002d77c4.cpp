// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003f0bb8(void *arg0);
void *FUN_00105500(uint32_t arg0, uint32_t arg1);
void *FUN_003f467c(void *arg0, uint32_t arg1);
void *FUN_002e10b0(void *arg0);
void FUN_00108a70(void *arg0, uint32_t arg1);
void FUN_003f0c08(void *arg0, void *arg1);
extern uint32_t DAT_002d787c;
extern "C" void* Auto_002d77c4(void* arg0, uint32_t arg1) __asm__("Auto_002d77c4");
extern "C" void* Auto_002d77c4(void* arg0, uint32_t arg1) {
void *obj = 0;
void *r5 = *(void **)((uint8_t *)arg0 + 0x20);
uint32_t n = FUN_003f0bb8(r5);
void *mem = FUN_00105500(0xec, n);
if (mem == 0) {
    obj = 0;
} else {
    uint8_t *p;
    void *r0;
    n = FUN_003f0bb8(r5);
    r0 = FUN_003f467c(mem, n);
    *(uint32_t *)r0 = DAT_002d787c;
    r0 = (void *)((uint8_t *)r0 + 0x98);
    r0 = FUN_002e10b0(r0);
    obj = (void *)((uint8_t *)r0 - 0x98);
    p = (uint8_t *)r0;
    p[0x28] = 0;
    p = p + 0x28;
    p[1] = 0;
    p[2] = 0;
    *(uint32_t *)(p + 4) = 0;
    *(uint16_t *)(p + 8) = 0;
    p[0xa] = 2;
    p[0xb] = 0;
    *(uint32_t *)((uint8_t *)obj + 0xcc) = 0;
    *(uint16_t *)((uint8_t *)obj + 0xd0) = 0;
    *(uint32_t *)((uint8_t *)obj + 0xd4) = 0;
    ((uint8_t *)obj)[0xd8] = 0;
    *(uint32_t *)((uint8_t *)obj + 0xdc) = 0;
    *(uint32_t *)((uint8_t *)obj + 0xe0) = 0;
    *(uint32_t *)((uint8_t *)obj + 0xe4) = 0;
    *(uint32_t *)((uint8_t *)obj + 0xe8) = 0;
    *(void **)((uint8_t *)obj + 0x94) = (void *)((uint8_t *)obj + 0x18);
    FUN_00108a70((void *)((uint8_t *)obj + 0x18), 0x7c);
}
FUN_003f0c08(r5, obj);
return obj;
}
