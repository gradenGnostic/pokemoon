// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_002C1F94[];
extern uint8_t g_002C1F98[];
extern uint8_t g_002C1F9C[];
extern int32_t FUN_00302988(void *arg0);
extern "C" void Auto_002c1e90(void* arg0, uint8_t* arg1, int32_t arg2) __asm__("Auto_002c1e90");
extern "C" void Auto_002c1e90(void* arg0, uint8_t* arg1, int32_t arg2) {
uint8_t *r7 = (uint8_t *)arg1;
uint8_t *r8 = r7 + arg2;
uint8_t *sl = g_002C1F94;
uint8_t *r6 = g_002C1F98;
uint32_t sb = 0;
if (((*(uint32_t *)sl) & 1u) == 0u) {
    if (FUN_00302988((void *)sl) != 0) {
        uint8_t *obj = r6 - 4;
        *(uint8_t **)(obj + 4) = r6;
        *(uint8_t **)(obj + 8) = r6;
        *(uint32_t *)obj = sb;
    }
}
uint8_t *r4 = *(uint8_t **)(g_002C1F9C + 4);
if (((*(uint32_t *)sl) & 1u) == 0u) {
    if (FUN_00302988((void *)sl) != 0) {
        uint8_t *obj2 = g_002C1F9C;
        *(uint8_t **)(obj2 + 4) = r6;
        *(uint8_t **)(obj2 + 8) = r6;
        *(uint32_t *)obj2 = sb;
    }
}
if (r4 != r6) {
    do {
        uint8_t *node = r4;
        uint8_t *obj = node - 4;
        uint8_t *next = *(uint8_t **)node;
        uint8_t *vptr = *(uint8_t **)obj;
        void (*fn)(uint8_t *, uint8_t *, uint8_t *) = *(void (**)(uint8_t *, uint8_t *, uint8_t *))(vptr + 8);
        fn(obj, r7, r8);
        r4 = next;
        if (((*(uint32_t *)sl) & 1u) == 0u) {
            if (FUN_00302988((void *)sl) != 0) {
                uint8_t *obj3 = g_002C1F9C;
                *(uint8_t **)(obj3 + 4) = r6;
                *(uint8_t **)(obj3 + 8) = r6;
                *(uint32_t *)obj3 = sb;
            }
        }
    } while (r4 != r6);
}
(void)arg0;
}
