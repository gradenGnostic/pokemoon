// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00480980(uintptr_t lhs, uintptr_t rhs);
void FUN_00561270(void* out, void* self, void* beginSlot, void* endSlot);
extern "C" int32_t Auto_00589b10(void* arg0, int32_t arg1) __asm__("Auto_00589b10");
extern "C" int32_t Auto_00589b10(void* arg0, int32_t arg1) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* tree = (uint8_t*)(*(void**)(base + 0x10));
uint8_t* node = (uint8_t*)(*(void**)(tree + 4));
uint8_t* lower = tree;
while (node != 0) {
    int32_t cmp = FUN_00480980((uintptr_t)(node + 0x10), (uintptr_t)arg1);
    if (cmp == 0) {
        lower = node;
        node = (uint8_t*)(*(void**)(node + 8));
    } else {
        node = (uint8_t*)(*(void**)(node + 0xC));
    }
}
uint8_t* upperTree = (uint8_t*)(*(void**)(base + 0x10));
node = (uint8_t*)(*(void**)(upperTree + 4));
uint8_t* upper = upperTree;
while (node != 0) {
    int32_t cmp = FUN_00480980((uintptr_t)arg1, (uintptr_t)(node + 0x10));
    if (cmp != 0) {
        upper = node;
        node = (uint8_t*)(*(void**)(node + 8));
    } else {
        node = (uint8_t*)(*(void**)(node + 0xC));
    }
}
uint8_t* it = lower;
int32_t count = 0;
if (it != upper) {
    do {
        uint8_t* right = (uint8_t*)(*(void**)(it + 0xC));
        count = count + 1;
        if (right != 0) {
            it = right;
            uint8_t* left = (uint8_t*)(*(void**)(it + 8));
            while (left != 0) {
                it = left;
                left = (uint8_t*)(*(void**)(it + 8));
            }
        } else {
            uint8_t* parent = (uint8_t*)(*(void**)(it + 4));
            if (it == (uint8_t*)(*(void**)(parent + 0xC))) {
                do {
                    it = parent;
                    parent = (uint8_t*)(*(void**)(parent + 4));
                } while (it == (uint8_t*)(*(void**)(parent + 0xC)));
            }
            if ((uint8_t*)(*(void**)(it + 0xC)) != parent) {
                it = parent;
            }
        }
    } while (it != upper);
}
void* out = 0;
void* beginSlot = (void*)lower;
void* endSlot = (void*)upper;
FUN_00561270(&out, arg0, &beginSlot, &endSlot);
return count;
}
