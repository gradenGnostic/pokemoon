// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00572c3c(void *arg0, void *arg1, void *arg2, void *arg3, const void *arg4);
extern "C" char* Auto_0058a2d4(void* arg0, const uint32_t* arg1) __asm__("Auto_0058a2d4");
extern "C" char* Auto_0058a2d4(void* arg0, const uint32_t* arg1) {
uint32_t key = *arg1;
uint8_t *header = *(uint8_t **)((uint8_t *)arg0 + 16);
uint8_t *node = *(uint8_t **)(header + 4);
uint8_t *candidate = header;
int comp = 1;
if (node != 0) {
    do {
        candidate = node;
        uint32_t nodeKey = *(uint32_t *)(node + 16);
        if (key < nodeKey) {
            node = *(uint8_t **)(node + 8);
            comp = 1;
        } else {
            node = *(uint8_t **)(node + 12);
            comp = 0;
        }
    } while (node != 0);
}
uint8_t *found = candidate;
if (*(uint8_t *)((uint8_t *)arg0 + 24) != 0) {
    void *inserted = 0;
    FUN_00572c3c(&inserted, arg0, 0, candidate, &key);
    found = (uint8_t *)inserted;
} else if (comp != 0) {
    if (candidate == *(uint8_t **)(header + 8)) {
        void *inserted = 0;
        FUN_00572c3c(&inserted, arg0, 0, candidate, &key);
        found = (uint8_t *)inserted;
    } else {
        uint8_t *pred = candidate;
        if (*(uint8_t *)pred == 0 && *(uint8_t **)(*(uint8_t **)(pred + 4) + 4) == pred) {
            pred = *(uint8_t **)(pred + 12);
        } else if (*(uint8_t **)(pred + 8) != 0) {
            pred = *(uint8_t **)(pred + 8);
            while (*(uint8_t **)(pred + 12) != 0) {
                pred = *(uint8_t **)(pred + 12);
            }
        } else {
            uint8_t *cur = pred;
            pred = *(uint8_t **)(cur + 4);
            while (cur == *(uint8_t **)(pred + 8)) {
                cur = pred;
                pred = *(uint8_t **)(pred + 4);
            }
        }
        if (*(uint32_t *)(pred + 16) < key) {
            void *inserted = 0;
            FUN_00572c3c(&inserted, arg0, 0, candidate, &key);
            found = (uint8_t *)inserted;
        } else {
            found = pred;
        }
    }
} else {
    if (*(uint32_t *)(candidate + 16) < key) {
        void *inserted = 0;
        FUN_00572c3c(&inserted, arg0, 0, candidate, &key);
        found = (uint8_t *)inserted;
    } else {
        found = candidate;
    }
}
return (char *)(found + 20);
}
