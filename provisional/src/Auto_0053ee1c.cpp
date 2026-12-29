// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_0053e594(void*, void*);
extern void* FUN_00190d9c(uint32_t);
extern "C" void Auto_0053ee1c(void* arg0, void* arg1) __asm__("Auto_0053ee1c");
extern "C" void Auto_0053ee1c(void* arg0, void* arg1) {
uint8_t* o = (uint8_t*)arg1;
uintptr_t sentinel = *(uintptr_t*)(o + 0x10);
uintptr_t node = *(uintptr_t*)sentinel;
while (node != sentinel) {
    uintptr_t nxt = *(uintptr_t*)node;
    uintptr_t prv = *(uintptr_t*)(node + 4);
    *(uintptr_t*)prv = nxt;
    *(uintptr_t*)(nxt + 4) = prv;
    *(uint32_t*)(o + 0x14) = *(uint32_t*)(o + 0x14) - 1;
    *(uintptr_t*)node = *(uintptr_t*)(o + 4);
    *(uintptr_t*)(o + 4) = node;
    node = nxt;
}
int32_t total = 0;
if (FUN_0053e594(arg0, &total)) {
    int32_t i = 0;
    while (true) {
        if ((uint32_t)i >= (uint32_t)total) break;
        uint8_t flag = *(uint8_t*)((uint8_t*)arg0 + 4);
        if (flag != 0) break;
        float val = 0.0f;
        FUN_0053e594(arg0, &val);
        flag = *(uint8_t*)((uint8_t*)arg0 + 4);
        if (flag != 0) {
            uintptr_t s = *(uintptr_t*)(o + 0x10);
            uintptr_t n = *(uintptr_t*)s;
            while (n != s) {
                uintptr_t nx = *(uintptr_t*)n;
                uintptr_t pr = *(uintptr_t*)(n + 4);
                *(uintptr_t*)pr = nx;
                *(uintptr_t*)(nx + 4) = pr;
                *(uint32_t*)(o + 0x14) = *(uint32_t*)(o + 0x14) - 1;
                *(uintptr_t*)n = *(uintptr_t*)(o + 4);
                *(uintptr_t*)(o + 4) = n;
                n = nx;
            }
            break;
        }
        uintptr_t freeHead = *(uintptr_t*)(o + 4);
        uintptr_t nd;
        if (freeHead != 0) {
            nd = freeHead;
            *(uintptr_t*)(o + 4) = *(uintptr_t*)freeHead;
        } else {
            uintptr_t begin = *(uintptr_t*)(o + 8);
            uintptr_t end = *(uintptr_t*)(o + 12);
            if (begin != end) {
                nd = begin;
                *(uintptr_t*)(o + 8) = begin + 12;
            } else {
                uintptr_t ctrl = *(uintptr_t*)o;
                uint32_t cap;
                if (ctrl == 0) cap = 0x20;
                else {
                    uint32_t oldCap = *(uint32_t*)((uint8_t*)ctrl + 4);
                    uint32_t r1 = oldCap + (oldCap >> 1);
                    cap = r1 + (oldCap >> 3);
                    uint32_t r0 = oldCap + 0x20;
                    if (r0 > cap) cap = r0;
                }
                void* sb = FUN_00190d9c(12);
                void* arr = FUN_00190d9c(cap * 12u);
                *(uintptr_t*)((uint8_t*)sb + 8) = (uintptr_t)arr;
                *(uintptr_t*)sb = ctrl;
                *(uint32_t*)((uint8_t*)sb + 4) = cap;
                *(uintptr_t*)o = (uintptr_t)sb;
                *(uintptr_t*)(o + 8) = (uintptr_t)arr + 12;
                *(uintptr_t*)(o + 12) = (uintptr_t)arr + (uintptr_t)cap * 12u;
                nd = (uintptr_t)arr;
            }
        }
        *(float*)((uint8_t*)nd + 8) = val;
        uintptr_t s2 = *(uintptr_t*)(o + 0x10);
        *(uintptr_t*)nd = s2;
        *(uintptr_t*)(nd + 4) = *(uintptr_t*)(s2 + 4);
        *(uintptr_t*)(*(uintptr_t*)(s2 + 4)) = nd;
        *(uintptr_t*)(s2 + 4) = nd;
        *(uint32_t*)(o + 0x14) = *(uint32_t*)(o + 0x14) + 1;
        ++i;
    }
}
}
