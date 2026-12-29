// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002ba2fc(void*);
void FUN_002c28d8(void*);
void FUN_002c2034(void*);
extern uint32_t DAT_002BAF04;
extern "C" void* Auto_002bae90(void* arg0) __asm__("Auto_002bae90");
extern "C" void* Auto_002bae90(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)self = DAT_002BAF04;
FUN_002ba2fc(arg0);
uint8_t* node = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 0x130);
while (node != 0) {
    if (node[0x139] != 0) FUN_002c28d8(node);
    node = (uint8_t*)(uintptr_t)*(uint32_t*)(node + 0x1ac);
}
node = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 0x130);
while (node != 0) {
    FUN_002c2034(node);
    node = (uint8_t*)(uintptr_t)*(uint32_t*)(node + 0x1ac);
}
*(uint32_t*)(self + 0x130) = 0;
self[5] = 0;
return arg0;
}
