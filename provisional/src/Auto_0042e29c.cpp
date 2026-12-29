// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* PTR_DAT_0042e4e4;
extern void* PTR_DAT_0042e4e8;
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_003641a8(void* arg0);
void FUN_00361920(void* arg0, void* arg1, void* arg2);
void FUN_00361acc(void* arg0, void* arg1);
uint32_t FUN_00494090(void* arg0);
void* FUN_0049bf08(void* arg0, uint32_t arg1);
void* FUN_004b4968(uint32_t arg0, void* arg1);
void* FUN_00100050(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_0042e29c(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_0042e29c");
extern "C" void Auto_0042e29c(void* arg0, void* arg1, void* arg2, void* arg3) {
if (arg3 == (void*)0) {
    return;
}
uint8_t* r4 = (uint8_t*)arg0;
void* r6 = arg3;
void* sl = arg2;
void* fp = arg1;
uint8_t r8 = 1;
uint32_t sb = 0;
uint32_t key = *PTR_DAT_0042e4e4;
void* r7 = (void*)0;
uint32_t field1c = *(uint32_t*)((uint8_t*)r6 + 0x1c);
if (field1c != 0) {
    void* cand = *(void**)((uint8_t*)r6 + 0x10);
    uint8_t* vobj = (uint8_t*)cand + 8;
    uint8_t* vtbl = *(uint8_t**)vobj;
    void* (*vfn)(void*) = *(void* (**)(void*))(vtbl + 8);
    void* node = vfn((void*)vobj);
    while (node != (void*)0) {
        if (*(uint32_t*)node == key) {
            r7 = cand;
            break;
        }
        node = *(void**)((uint8_t*)node + 4);
    }
} else {
    uint8_t* vobj = (uint8_t*)r6 + 8;
    uint8_t* vtbl = *(uint8_t**)vobj;
    void* (*vfn)(void*) = *(void* (**)(void*))(vtbl + 8);
    void* node = vfn((void*)vobj);
    while (node != (void*)0) {
        if (*(uint32_t*)node == key) {
            r7 = r6;
            break;
        }
        node = *(void**)((uint8_t*)node + 4);
    }
}
if (*(void**)((uint8_t*)r7 + 0x34) == (void*)0) {
    return;
}
*(void**)r4 = sl;
void* obj = FUN_00105500(0xf8u, fp);
if (obj != (void*)0) {
    obj = FUN_003641a8(obj);
}
*(void**)(r4 + 4) = obj;
FUN_00361920(obj, fp, sl);
obj = *(void**)(r4 + 4);
FUN_00361acc(obj, r6);
*(uint32_t*)(r4 + 8) = sb;
uint32_t idx = 0;
void* src = *(void**)r4;
void* f13c = *(void**)((uint8_t*)src + 0x13c);
uint32_t total;
if (f13c == (void*)0) {
    total = *(uint32_t*)((uint8_t*)src + 0xd0);
} else {
    total = FUN_00494090(f13c);
}
while (idx < total) {
    void* item = FUN_0049bf08(*(void**)(r4 + 4), idx);
    if (item != (void*)0) {
        *(uint32_t*)(r4 + 8) = *(uint32_t*)(r4 + 8) + 1;
    }
    idx = idx + 1;
    src = *(void**)r4;
    f13c = *(void**)((uint8_t*)src + 0x13c);
    if (f13c == (void*)0) {
        total = *(uint32_t*)((uint8_t*)src + 0xd0);
    } else {
        total = FUN_00494090(f13c);
    }
}
uint32_t c8 = *(uint32_t*)(r4 + 8);
if (c8 == 0) {
    return;
}
void* arr = FUN_004b4968(c8 * 4u, fp);
*(void**)(r4 + 0xc) = arr;
uint32_t outIdx = 0;
idx = 0;
src = *(void**)r4;
f13c = *(void**)((uint8_t*)src + 0x13c);
if (f13c == (void*)0) {
    total = *(uint32_t*)((uint8_t*)src + 0xd0);
} else {
    total = FUN_00494090(f13c);
}
while (idx < total) {
    void* item = FUN_0049bf08(*(void**)(r4 + 4), idx);
    if (item != (void*)0) {
        ((uint32_t*)*(void**)(r4 + 0xc))[outIdx] = idx;
        outIdx = outIdx + 1;
    }
    idx = idx + 1;
    src = *(void**)r4;
    f13c = *(void**)((uint8_t*)src + 0x13c);
    if (f13c == (void*)0) {
        total = *(uint32_t*)((uint8_t*)src + 0xd0);
    } else {
        total = FUN_00494090(f13c);
    }
}
uint32_t n = *(uint32_t*)(r4 + 8);
void* mem = FUN_004b4968(8u + (n * 5u) * 8u, fp);
if (mem != (void*)0) {
    uint8_t* base = (uint8_t*)mem;
    void* data = (void*)(base + 8);
    *(uint32_t*)base = 0x28u;
    *(uint32_t*)(base + 4) = n;
    mem = FUN_00100050(data, PTR_DAT_0042e4e8, 0x28u, n);
}
*(void**)(r4 + 0x10) = mem;
*(uint8_t*)(r4 + 0x1c) = r8;
return;
}
