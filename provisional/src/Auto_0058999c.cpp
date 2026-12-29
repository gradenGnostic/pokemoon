// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00480980(uintptr_t arg0, uintptr_t arg1);
void FUN_00560830(void *arg0, void *arg1, void *arg2, void *arg3, uintptr_t arg4);
extern "C" void Auto_0058999c(void* arg0, void* arg1, int32_t arg2) __asm__("Auto_0058999c");
extern "C" void Auto_0058999c(void* arg0, void* arg1, int32_t arg2) {
uint8_t *out = reinterpret_cast<uint8_t *>(arg0);
uint8_t *tree = reinterpret_cast<uint8_t *>(arg1);
uint8_t *header = *reinterpret_cast<uint8_t **>(tree + 0x10);
uint8_t *node = *reinterpret_cast<uint8_t **>(header + 4);
uint8_t *parent = header;
int32_t cmp = 1;
while (node != 0) {
    parent = node;
    cmp = FUN_00480980((uintptr_t)arg2, (uintptr_t)(node + 0x10));
    if (cmp != 0) {
        node = *reinterpret_cast<uint8_t **>(node + 8);
    } else {
        node = *reinterpret_cast<uint8_t **>(node + 0x0C);
    }
}
uint8_t *iter = parent;
if (*reinterpret_cast<uint8_t *>(tree + 0x18) != 0) {
    void *inserted = 0;
    FUN_00560830(&inserted, arg1, 0, parent, (uintptr_t)arg2);
    *reinterpret_cast<uint8_t **>(out) = reinterpret_cast<uint8_t *>(inserted);
    out[4] = 1;
    return;
}
if (cmp != 0) {
    uint8_t *leftmost = *reinterpret_cast<uint8_t **>(header + 8);
    if (parent == leftmost) {
        void *inserted = 0;
        FUN_00560830(&inserted, arg1, 0, parent, (uintptr_t)arg2);
        *reinterpret_cast<uint8_t **>(out) = reinterpret_cast<uint8_t *>(inserted);
        out[4] = 1;
        return;
    }
    bool doneDec = false;
    if (*iter == 0) {
        uint8_t *p = *reinterpret_cast<uint8_t **>(iter + 4);
        uint8_t *pp = *reinterpret_cast<uint8_t **>(p + 4);
        if (pp == iter) {
            iter = *reinterpret_cast<uint8_t **>(iter + 0x0C);
            doneDec = true;
        }
    }
    if (!doneDec) {
        uint8_t *left = *reinterpret_cast<uint8_t **>(iter + 8);
        if (left != 0) {
            uint8_t *cur = left;
            for (;;) {
                uint8_t *right = *reinterpret_cast<uint8_t **>(cur + 0x0C);
                if (right == 0) break;
                cur = right;
            }
            iter = cur;
        } else {
            uint8_t *cur = iter;
            uint8_t *p = *reinterpret_cast<uint8_t **>(cur + 4);
            while (cur == *reinterpret_cast<uint8_t **>(p + 8)) {
                cur = p;
                p = *reinterpret_cast<uint8_t **>(p + 4);
            }
            iter = p;
        }
    }
}
if (FUN_00480980((uintptr_t)(iter + 0x10), (uintptr_t)arg2) != 0) {
    void *inserted = 0;
    FUN_00560830(&inserted, arg1, 0, parent, (uintptr_t)arg2);
    *reinterpret_cast<uint8_t **>(out) = reinterpret_cast<uint8_t *>(inserted);
    out[4] = 1;
} else {
    *reinterpret_cast<uint8_t **>(out) = iter;
    out[4] = 0;
}
}
