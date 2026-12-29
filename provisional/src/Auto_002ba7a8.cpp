// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_002ba2fc(uint8_t* arg0);
extern void sub_002c28d8(uint8_t* arg0);
extern void sub_002c2034(uint8_t* arg0);
extern "C" void Auto_002ba7a8(uint8_t* arg0) __asm__("Auto_002ba7a8");
extern "C" void Auto_002ba7a8(uint8_t* arg0) {
uint8_t* self = arg0;
sub_002ba2fc(self);
uint8_t* node = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 0x130);
while (node != 0) {
    if (*(node + 0x139) != 0) {
        sub_002c28d8(node);
    }
    node = (uint8_t*)(uintptr_t)*(uint32_t*)(node + 0x1AC);
}
node = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 0x130);
while (node != 0) {
    sub_002c2034(node);
    node = (uint8_t*)(uintptr_t)*(uint32_t*)(node + 0x1AC);
}
*(uint32_t*)(self + 0x130) = 0;
*(self + 5) = 0;
}
