// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0056f6e4(void* outIt, void* mapObj, void* itPtr);
extern "C" uint32_t Auto_005421bc(uint8_t* arg0, uint32_t arg1) __asm__("Auto_005421bc");
extern "C" uint32_t Auto_005421bc(uint8_t* arg0, uint32_t arg1) {
uint8_t* lockObj = arg0 + 0x24;
uintptr_t vptr = *(uintptr_t*)lockObj;
((void (*)(uint8_t*))*(uintptr_t*)(vptr + 8))(lockObj);

uint8_t* endNode = *(uint8_t**)(arg0 + 0x5c);
uint8_t* node = *(uint8_t**)(endNode + 4);
uint8_t* candidate = endNode;
while (node != 0) {
    uint32_t key = *(uint32_t*)(node + 0x10);
    if (key >= arg1) {
        candidate = node;
        node = *(uint8_t**)(node + 8);
    } else {
        node = *(uint8_t**)(node + 0xc);
    }
}

uint8_t* found = endNode;
if (candidate != endNode && *(uint32_t*)(candidate + 0x10) <= arg1) {
    found = candidate;
}

if (found != endNode) {
    uint8_t* it = found;
    void* outIt;
    FUN_0056f6e4(&outIt, arg0 + 0x4c, &it);
}

vptr = *(uintptr_t*)lockObj;
return ((uintptr_t (*)(uint8_t*))*(uintptr_t*)(vptr + 0xc))(lockObj);
}
