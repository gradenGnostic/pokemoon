// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_00446f2c(void *arg0, void *arg1);
extern "C" uint32_t Auto_003c53c4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003c53c4");
extern "C" uint32_t Auto_003c53c4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t *base = (uint8_t *)(uintptr_t)arg0;
uint8_t *sentinel = base + 8;
uint8_t *hdr = base + 4;
uint8_t *cursor = *(uint8_t **)(base + 4);
uint8_t *parent = sentinel;
uint8_t *candidate = sentinel;
uint8_t **link = (uint8_t **)hdr;
uint32_t key = (uint32_t)arg1;
uint32_t packed = (uint32_t)(((uintptr_t)base & ~(uintptr_t)0xFFu) | (uint32_t)arg2);
uint32_t val2 = (uint32_t)arg3;
uint8_t *node;

if (cursor != sentinel) {
    do {
        uint8_t *cur = cursor;
        uint32_t curKey = *(uint32_t *)(cur + 0x10);
        parent = cur;
        if (curKey < key) {
            link = (uint8_t **)(cur + 4);
            cursor = *(uint8_t **)(cur + 4);
        } else {
            candidate = cur;
            link = (uint8_t **)cur;
            cursor = *(uint8_t **)cur;
        }
    } while (cursor != sentinel);
}

node = candidate;
if ((candidate == sentinel) || (*(uint32_t *)(candidate + 0x10) > key)) {
    uint8_t *allocp = *(uint8_t **)(hdr + 0x24);
    void **vt = *(void ***)(void *)allocp;
    typedef uint8_t *(*AllocFn)(void *, uint32_t);
    node = ((AllocFn)(uintptr_t)vt[0])((void *)allocp, 0x1Cu);
    if (node != 0) {
        *(uint32_t *)(node + 0x18) = val2;
        *(uint32_t *)(node + 0x10) = key;
        *(uint32_t *)(node + 0x14) = packed;
        *(uint8_t **)(node + 8) = parent;
        *link = node;
        FUN_00446f2c((void *)hdr, (void *)node);
        return 1u;
    } else {
        uint8_t *allocp2 = *(uint8_t **)(hdr + 0x24);
        void **vt2 = *(void ***)(void *)allocp2;
        typedef void (*ThrowFn)(void *, const void *, uint32_t);
        static const char s_msg = 0;
        ((ThrowFn)(uintptr_t)vt2[2])((void *)allocp2, (const void *)&s_msg, 0x1Cu);
        node = sentinel;
    }
}

return (node != sentinel) ? 1u : 0u;
}
