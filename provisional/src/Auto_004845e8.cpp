// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_004845e8(void* arg0, uint32_t arg1) __asm__("Auto_004845e8");
extern "C" int32_t Auto_004845e8(void* arg0, uint32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* lockObj = self + 0x78;
uintptr_t vt = *(uintptr_t*)lockObj;
((void (*)(void*))(*(uintptr_t*)(vt + 8)))(lockObj);

int32_t count = 0;
uintptr_t cur = *(uintptr_t*)(self + 0xCC);
uintptr_t end = *(uintptr_t*)(self + 0xD4);
while (cur != end) {
    if ((uint32_t)*(uint8_t*)(cur + 0x20) == arg1) {
        count++;
    }
    cur = *(uintptr_t*)(cur + 0x0C);
}

cur = *(uintptr_t*)(self + 0xE0);
end = *(uintptr_t*)(self + 0xE8);
while (cur != end) {
    if ((uint32_t)*(uint8_t*)(cur + 0x20) == arg1) {
        count++;
    }
    cur = *(uintptr_t*)(cur + 0x0C);
}

uintptr_t sentinel = *(uintptr_t*)(self + 0x100);
uintptr_t node = *(uintptr_t*)(sentinel + 8);
if (node != sentinel) {
    for (;;) {
        uintptr_t payload = *(uintptr_t*)(node + 0x18);
        if ((uint32_t)*(uint8_t*)(payload + 0x20) == arg1) {
            count++;
        }
        uintptr_t right = *(uintptr_t*)(node + 0x0C);
        if (right != 0) {
            node = right;
            uintptr_t left;
            while ((left = *(uintptr_t*)(node + 8)) != 0) {
                node = left;
            }
        } else {
            uintptr_t parent = *(uintptr_t*)(node + 4);
            while (node == *(uintptr_t*)(parent + 0x0C)) {
                node = parent;
                parent = *(uintptr_t*)(parent + 4);
            }
            if (*(uintptr_t*)(node + 0x0C) != parent) {
                node = parent;
            }
        }
        if (node == sentinel) {
            break;
        }
    }
}

vt = *(uintptr_t*)lockObj;
((void (*)(void*))(*(uintptr_t*)(vt + 0x0C)))(lockObj);
return count;
}
