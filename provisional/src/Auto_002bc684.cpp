// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_002b97dc(uint32_t arg0);
void FUN_002b9e44(void *arg0, void *arg1);
void *FUN_002c1e24(uint32_t arg0);
void FUN_002c1e88(void *arg0, void *arg1);
void FUN_002bc004(void *arg0);
void FUN_002c28d8(void *arg0);
void FUN_002c2034(void *arg0);
void FUN_00107588(void *arg0);
int32_t FUN_00107650(void *arg0);
void FUN_002ab5d0(void *arg0, void *arg1);
void FUN_00287f9c(void *arg0, void *arg1, void *arg2);
extern "C" void Auto_002bc684(void* arg0) __asm__("Auto_002bc684");
extern "C" void Auto_002bc684(void* arg0) {
uint8_t *base = (uint8_t *)arg0;
uint8_t flagA2 = *(base + 0xA2);
*(base + 0xF) = 1;
if (flagA2 != 0) {
    void *tmp = FUN_002b97dc(1);
    FUN_002b9e44(tmp, base + 0x50);
    *(base + 0xA2) = 0;
}
if (*(base + 0xD) != 0) {
    *(base + 0xD) = 0;
}
if (*(base + 0xC) != 0) {
    void *tmp = FUN_002c1e24((uint32_t)*(base + 0xC));
    FUN_002c1e88(tmp, base + 0x44);
    uint8_t *p9c = *(uint8_t **)(base + 0x9C);
    if (p9c != 0) {
        uint32_t doRelease = 1;
        if (*(p9c + 0x139) != 0) {
            FUN_002bc004(arg0);
            FUN_002c28d8(*(void **)(base + 0x9C));
            if (*(void **)(base + 0x9C) == 0) {
                doRelease = 0;
            }
        }
        if (doRelease != 0) {
            FUN_002c2034(*(void **)(base + 0x9C));
            *(void **)(base + 0x9C) = 0;
        }
    }
    *(base + 0xC) = 0;
}
if (*(base + 0xA1) != 0) {
    FUN_00107588(arg0);
    *(base + 0xA1) = 0;
}
{
    uint8_t *r5 = *(uint8_t **)(base + 0xA8);
    if (r5 != 0) {
        uint8_t *r6 = *(uint8_t **)(base + 0xA4);
        if (FUN_00107650(r5 + 0xC) != 0) {
            void *v = *(void **)(r5 + 0x3C);
            if (v != 0) {
                FUN_002ab5d0(*(void **)(r5 + 0x24), v);
            }
            FUN_00287f9c(r6 + 0x14, r6 + 0x18, r5 + 0x44);
        } else {
            FUN_00287f9c(r6 + 0x20, r6 + 0x24, r5 + 0x44);
        }
        *(void **)(base + 0xA8) = 0;
    }
}
}
