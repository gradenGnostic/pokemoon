// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00247640(uint8_t* arg0, uint8_t* arg1, int32_t arg2) __asm__("Auto_00247640");
extern "C" void Auto_00247640(uint8_t* arg0, uint8_t* arg1, int32_t arg2) {
uint8_t* obj = arg0 + 0xa0;
uintptr_t* vt = *(uintptr_t**)obj;
((void (*)(uint8_t*))vt[2])(obj);
if (arg2 != 0) {
    uintptr_t head = *(uintptr_t*)(arg0 + 0x110);
    uintptr_t sentinel = *(uintptr_t*)(arg0 + 0x118);
    if (head == sentinel) {
        *(uintptr_t*)(arg0 + 0x110) = (uintptr_t)arg1;
        *(uintptr_t*)(arg0 + 0x114) = (uintptr_t)arg1;
    } else {
        *(uintptr_t*)(arg1 + 0x0c) = head;
        *(uintptr_t*)((uint8_t*)head + 0x10) = (uintptr_t)arg1;
        *(uintptr_t*)(arg0 + 0x110) = (uintptr_t)arg1;
    }
} else {
    uintptr_t head = *(uintptr_t*)(arg0 + 0x110);
    uintptr_t sentinel = *(uintptr_t*)(arg0 + 0x118);
    if (head == sentinel) {
        *(uintptr_t*)(arg0 + 0x110) = (uintptr_t)arg1;
    } else {
        uintptr_t tail = *(uintptr_t*)(arg0 + 0x114);
        *(uintptr_t*)((uint8_t*)tail + 0x0c) = (uintptr_t)arg1;
        *(uintptr_t*)(arg1 + 0x10) = tail;
    }
    *(uintptr_t*)(arg0 + 0x114) = (uintptr_t)arg1;
}
*(uint32_t*)(arg0 + 0x11c) = *(uint32_t*)(arg0 + 0x11c) + 1;
vt = *(uintptr_t**)obj;
((void (*)(uint8_t*))vt[3])(obj);
}
