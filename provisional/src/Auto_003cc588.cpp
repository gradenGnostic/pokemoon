// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *FUN_00190d9c(uint32_t arg0);
extern void FUN_00190d74(void *arg0);
extern void *FUN_00357708(void);
extern int32_t FUN_003fb084(void *arg0, void *arg1, uint32_t arg2);
extern "C" void Auto_003cc588(void* arg0) __asm__("Auto_003cc588");
extern "C" void Auto_003cc588(void* arg0) {
void *vec[3];
vec[0] = (void *)0;
vec[1] = (void *)0;
vec[2] = (void *)0;
{
    uint8_t *buf = (uint8_t *)FUN_00190d9c(0x100u);
    if (buf != (uint8_t *)0) {
        const uint8_t *src = (const uint8_t *)arg0 + 0x20;
        *(uint32_t *)(buf + 0) = *(const uint32_t *)(src + 0);
        *(uint32_t *)(buf + 4) = *(const uint32_t *)(src + 4);
    }
    FUN_00190d74(vec[0]);
    vec[0] = (void *)buf;
    vec[1] = (void *)((uint8_t *)buf + 8);
    vec[2] = (void *)((uint8_t *)buf + 0x100);
}
{
    uint8_t *base = (uint8_t *)FUN_00357708();
    void *obj = *(void **)(base + 0x1a0);
    if (obj == (void *)0) {
        *(uint32_t *)((uint8_t *)arg0 + 0x14) = 2u;
    } else if (FUN_003fb084(obj, (void *)vec, 2u) == 0) {
        *(uint32_t *)((uint8_t *)arg0 + 0x14) = 2u;
    }
}
FUN_00190d74(vec[0]);
}
