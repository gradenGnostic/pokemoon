// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00245a60(void *arg);
int32_t FUN_0047b918(void *arg);
extern "C" uint32_t Auto_001bc114(void* arg0, uint32_t* arg1) __asm__("Auto_001bc114");
extern "C" uint32_t Auto_001bc114(void* arg0, uint32_t* arg1) {
uint8_t *self = reinterpret_cast<uint8_t *>(arg0);
uint8_t *lockObj = reinterpret_cast<uint8_t *>(FUN_00245a60(arg0)) + 0x50;
void **vt = *reinterpret_cast<void ***>(lockObj);
reinterpret_cast<void (*)(void *)>(vt[2])(lockObj);
int32_t cond = FUN_0047b918(arg0);
uint32_t key = *arg1;
uint32_t headOff = (cond != 0) ? 0x48u : 0x70u;
uint8_t *head = reinterpret_cast<uint8_t *>((uintptr_t)*reinterpret_cast<uint32_t *>(self + headOff));
uint8_t *endNode = head;
uint8_t *node = reinterpret_cast<uint8_t *>((uintptr_t)*reinterpret_cast<uint32_t *>(head + 4));
uint8_t *candidate = endNode;
while (node != 0) {
    uint32_t nodeKey = *reinterpret_cast<uint32_t *>(node + 0x10);
    if (nodeKey >= key) {
        candidate = node;
        node = reinterpret_cast<uint8_t *>((uintptr_t)*reinterpret_cast<uint32_t *>(node + 8));
    } else {
        node = reinterpret_cast<uint8_t *>((uintptr_t)*reinterpret_cast<uint32_t *>(node + 0xC));
    }
}
uint32_t found = 0;
if (candidate != endNode) {
    uint32_t candidateKey = *reinterpret_cast<uint32_t *>(candidate + 0x10);
    if (candidateKey <= key) {
        found = 1;
    }
}
vt = *reinterpret_cast<void ***>(lockObj);
reinterpret_cast<void (*)(void *)>(vt[3])(lockObj);
return found;
}
