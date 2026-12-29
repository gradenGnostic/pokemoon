// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002f9ba0(void *arg0, int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5);
int32_t FUN_002e9334(void *arg0, int32_t arg1);
void FUN_002e8ef0(void *arg0, int32_t arg1);
void FUN_002f983c(void *arg0, int32_t arg1, void *arg2, int32_t arg3, int32_t arg4);
extern "C" void Auto_002c9ed8(void* arg0) __asm__("Auto_002c9ed8");
extern "C" void Auto_002c9ed8(void* arg0) {
uint8_t *base = (uint8_t *)arg0;
int32_t flag = 1;
int32_t i;
for (i = 0; i < 16; i++) {
    uint8_t *entry = base + (i * 12) + 0x70;
    int32_t field4 = *(int32_t *)(entry + 4);
    if (field4 == -1) {
        continue;
    }
    int32_t state = *(int32_t *)(entry + 0);
    if (state == 0) {
        void *f6c = *(void **)(base + 0x6c);
        uint8_t *p4 = *(uint8_t **)(base + 4);
        int32_t inner = *(int32_t *)(p4 + 4);
        FUN_002f9ba0(f6c, inner, i, 0x9f, field4, 0);
        *(int32_t *)(entry + 8) = *(int32_t *)(entry + 4);
        *(int32_t *)(entry + 0) = 1;
        state = 1;
    }
    if (state == 1) {
        void *f6c = *(void **)(base + 0x6c);
        if (FUN_002e9334(f6c, i) != 0) {
            int32_t v4 = *(int32_t *)(entry + 4);
            int32_t v8 = *(int32_t *)(entry + 8);
            *(int32_t *)(entry + 0) = 0;
            if (v8 == v4) {
                uint8_t *obj = *(uint8_t **)(base + (i * 4) + 0x2c);
                FUN_002e8ef0(f6c, i);
                FUN_002f983c(f6c, i, (void *)obj, 0, 0);
                uint8_t b = *(uint8_t *)(obj + 0x44);
                *(uint8_t *)(obj + 0x44) = (uint8_t)((b & 0xfe) | 1);
                *(int32_t *)(entry + 4) = -1;
                continue;
            }
        }
    }
    {
        uint8_t *obj = *(uint8_t **)(base + (i * 4) + 0x2c);
        float x = *(float *)(obj + 0x1c);
        float y = *(float *)(obj + 0x20);
        uint32_t w = *(uint32_t *)(base + 0x134);
        uint32_t h = *(uint32_t *)(base + 0x138);
        float halfW = (float)(w + 0x140u) * 0.5f;
        float halfH = (float)(h + 0xf0u) * 0.5f;
        if ((-halfW <= x) && (x < halfW)) {
            if ((halfH >= y) && (y > -halfH)) {
                flag = 0;
            }
        }
    }
}
*(uint8_t *)(base + 0x130) = (uint8_t)flag;
}
