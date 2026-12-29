// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00245a60();
void FUN_0017d2a4(void *arg0);
void FUN_0018feb4(void *arg0, uint32_t arg1);
extern "C" int32_t Auto_0017cf6c(void* arg0, uint32_t* arg1, uint32_t arg2) __asm__("Auto_0017cf6c");
extern "C" int32_t Auto_0017cf6c(void* arg0, uint32_t* arg1, uint32_t arg2) {
uint8_t *self = (uint8_t *)arg0;
uint32_t popped = 0;
auto rd32 = [&](uint32_t off) -> uint32_t { uint32_t v; __builtin_memcpy(&v, self + off, sizeof(v)); return v; };
auto wr32 = [&](uint32_t off, uint32_t v) { __builtin_memcpy(self + off, &v, sizeof(v)); };

void *lockObj = (uint8_t *)FUN_00245a60() + 0x50;
void **vt = *(void ***)lockObj;
((void (*)(void *))vt[2])(lockObj);

uint32_t end = rd32(0x9c);
uint32_t cur = rd32(0x98);
if (end == cur) {
    if (self[0xc8] != 1) {
        uint8_t b = self[0xa6];
        uint32_t bakStart = rd32(0xa8);
        uint32_t bakEnd = rd32(0xac);
        self[0x96] = b;
        wr32(0xac, 0);
        wr32(0xa8, 0);
        wr32(0x98, bakStart);
        wr32(0x9c, bakEnd);
        cur = bakStart;
        end = bakEnd;
    }
}

if (end != cur) {
    uint32_t next = cur + 1;
    popped = cur;
    wr32(0x98, next);
    if (popped != 0) {
        uint32_t remaining = end - next;
        uint32_t threshold = rd32(0xb0) >> 2;
        if (remaining < threshold) {
            if (rd32(0xa8) == 0 && rd32(0xac) == 0) {
                FUN_0017d2a4(self);
            }
        }
    } else {
        FUN_0017d2a4(self);
    }
} else {
    FUN_0017d2a4(self);
}

vt = *(void ***)lockObj;
((void (*)(void *))vt[3])(lockObj);

if (popped == 0) {
    if (self[0xc8] == 1 && arg2 != 0) {
        FUN_0018feb4(self + 0xb8, arg2);
    }

    lockObj = (uint8_t *)FUN_00245a60() + 0x50;
    vt = *(void ***)lockObj;
    ((void (*)(void *))vt[2])(lockObj);

    end = rd32(0x9c);
    cur = rd32(0x98);
    if (end == cur) {
        if (self[0xc8] != 1) {
            uint8_t b = self[0xa6];
            uint32_t bakStart = rd32(0xa8);
            uint32_t bakEnd = rd32(0xac);
            self[0x96] = b;
            wr32(0xac, 0);
            wr32(0xa8, 0);
            wr32(0x98, bakStart);
            wr32(0x9c, bakEnd);
            cur = bakStart;
            end = bakEnd;
        }
    }

    popped = cur;
    if (rd32(0x9c) != cur) {
        wr32(0x98, cur + 1);
    } else {
        popped = 0;
    }

    vt = *(void ***)lockObj;
    ((void (*)(void *))vt[3])(lockObj);
}

*arg1 = popped;
return (popped != 0) ? 1 : 0;
}
