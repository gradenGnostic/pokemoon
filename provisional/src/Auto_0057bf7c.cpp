// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0057bf7c(void* arg0, void* arg1, int32_t arg2);
extern "C" void Auto_0057bf7c(void* arg0, void* arg1, int32_t arg2) __asm__("Auto_0057bf7c");
extern "C" void Auto_0057bf7c(void* arg0, void* arg1, int32_t arg2) {
uint8_t *base = (uint8_t *)arg0;
uint8_t *out = (uint8_t *)arg1;
uint8_t **typeinfo = *(uint8_t ***)(0x0057C0A8u);

uint8_t *matched = 0;
{
    uint8_t *sub = base + 8;
    uint8_t *vptr = *(uint8_t **)sub;
    typedef uint8_t *(*VFn)(void *);
    VFn fn = *(VFn *)(vptr + 8);
    uint8_t *cur = (uint8_t *)fn((void *)sub);
    uint8_t *type_id = *typeinfo;
    if (cur != 0) {
        for (;;) {
            if (*(uint8_t **)cur == type_id) {
                matched = base;
                break;
            }
            cur = *(uint8_t **)(cur + 4);
            if (cur == 0) {
                break;
            }
        }
    }
}
if (matched != 0) {
    *(uint32_t *)(out + 4) = *(uint32_t *)(out + 4) + *(uint32_t *)(matched + 0x134);
}

uint8_t *node = *(uint8_t **)(base + 0x18);
while (node != 0) {
    uint8_t *nmatched = 0;
    uint8_t *sub = node + 8;
    uint8_t *vptr = *(uint8_t **)sub;
    typedef uint8_t *(*VFn)(void *);
    VFn fn = *(VFn *)(vptr + 8);
    uint8_t *cur = (uint8_t *)fn((void *)sub);
    uint8_t *type_id = *typeinfo;
    if (cur != 0) {
        for (;;) {
            if (*(uint8_t **)cur == type_id) {
                nmatched = node;
                break;
            }
            cur = *(uint8_t **)(cur + 4);
            if (cur == 0) {
                break;
            }
        }
    }
    if (nmatched != 0) {
        *(uint32_t *)(out + 4) = *(uint32_t *)(out + 4) + *(uint32_t *)(nmatched + 0x134);
    }
    node = *(uint8_t **)(node + 0x18);
}

if (arg2 != 0) {
    int32_t next = arg2 - 1;
    uint8_t *child = *(uint8_t **)(base + 0x10);
    if (child != 0) {
        FUN_0057bf7c((void *)child, (void *)out, next);
    }
    uint8_t *it = *(uint8_t **)(base + 0x18);
    while (it != 0) {
        uint8_t *child2 = *(uint8_t **)(it + 0x10);
        if (child2 != 0) {
            FUN_0057bf7c((void *)child2, (void *)out, next);
        }
        it = *(uint8_t **)(it + 0x18);
    }
}
}
