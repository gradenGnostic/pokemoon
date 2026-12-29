// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002b7700(void *arg0);
void FUN_002b55f4(void *arg0, void *arg1);
int32_t FUN_002b64f0(void *arg0, int32_t arg1, void *arg2, uint32_t arg3, int32_t arg4);
void *FUN_00488b58(void *arg0, int32_t arg1);
int32_t FUN_002b8534(void *arg0, void *arg1, void *arg2, void *arg3);
int32_t FUN_002b6124(void *arg0, void *arg1, void *arg2, void *arg3);
void FUN_002b76d4(void *arg0);
void FUN_002b779c(void *arg0);
extern "C" void Auto_002bbc80(uint8_t* arg0) __asm__("Auto_002bbc80");
extern "C" void Auto_002bbc80(uint8_t* arg0) {
uint8_t local[0x264];
uint8_t *r7 = local;
uint8_t *r4 = arg0;
FUN_002b7700(r7);
FUN_002b55f4(r7, *(void **)(r4 + 0x1c));
if (*(void **)(r4 + 0x2c) == 0) {
    int32_t r5 = *(int32_t *)(r4 + 0x28);
    if (r5 != -1) {
        int32_t ok = FUN_002b64f0(r7 + 0xc, r5, *(void **)(r4 + 0x3c), 2, 0);
        if (ok == 0) {
            *(uint8_t *)(*(uint8_t **)(r4 + 0x3c) + 0x18) = 2;
            *(uint8_t *)(r4 + 0x40) = 0;
            FUN_002b779c(r7);
            return;
        }
        *(void **)(r4 + 0x2c) = FUN_00488b58(r7 + 0xc, r5);
    }
}
{
    void *p20 = *(void **)(r4 + 0x20);
    void *r2 = *(void **)(r4 + 0x1c);
    void *r3 = (p20 != 0) ? (void *)((uint8_t *)p20 + 0xc) : (void *)0;
    void *d0 = *(void **)(r4 + 0x2c);
    void *d1 = *(void **)(r4 + 0x30);
    int32_t result = FUN_002b8534(d0, d1, r2, r3);
    if (result == 0) {
        int32_t ok = FUN_002b6124(r7 + 0xc, *(void **)(r4 + 0x2c), *(void **)(r4 + 0x30), *(void **)(r4 + 0x3c));
        if (ok == 0) {
            *(uint8_t *)(*(uint8_t **)(r4 + 0x3c) + 0x18) = 2;
            *(uint8_t *)(r4 + 0x40) = 0;
            FUN_002b779c(r7);
            return;
        }
        result = FUN_002b8534(*(void **)(r4 + 0x2c), *(void **)(r4 + 0x30), *(void **)(r4 + 0x1c), r7 + 0xc);
    }
    *(int32_t *)(r4 + 0x38) = result;
    *(void **)(r4 + 0x34) = *(void **)(r4 + 0x2c);
    *(uint8_t *)(*(uint8_t **)(r4 + 0x3c) + 0x18) = 2;
    FUN_002b76d4(r7);
    *(uint8_t *)(r4 + 0x40) = 1;
    FUN_002b779c(r7);
    return;
}
}
