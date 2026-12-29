// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_001BA588(void*);
int32_t sub_00246F10(int32_t, int32_t, void*, void*, void*);
void sub_002431FC(void*, int32_t, int32_t);
int32_t sub_00243170(void*, void*, void*);
extern "C" void Auto_001ba2bc(void* arg0, void* arg1, int32_t arg2) __asm__("Auto_001ba2bc");
extern "C" void Auto_001ba2bc(void* arg0, void* arg1, int32_t arg2) {
void* r5 = arg0;
void* r4 = arg1;
int32_t r6 = arg2;
sub_001BA588(r4);
uint8_t sp[0x48];
*(uint32_t*)(sp + 0x0C) = 0x6C;
*(uint32_t*)(sp + 0x04) = *(uint32_t*)0x001BA3BC;
*(uint32_t*)(sp + 0x08) = *(uint32_t*)0x001BA3C0;
*(void**)(sp) = (void*)(sp + 0x04);
void* gC = (void*)(uintptr_t)*(uint32_t*)0x001BA3C4;
int32_t cond = (r6 != 0) ? 1 : 0;
int32_t ret = sub_00246F10(cond, r6, gC, r4, *(void**)(sp));
if (ret != 0) {
    uint32_t* src = (uint32_t*)(sp + 0x04);
    uint32_t* dst = (uint32_t*)r5;
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    return;
}
sub_002431FC(sp + 0x10, 0x0A, r6);
uint32_t r6g = *(uint32_t*)0x001BA3C8;
*(uint16_t*)(sp + 0x14) = 2;
for (;;) {
    void* vtable = *(void**)r4;
    void* fn = *(void**)((uint8_t*)vtable + 0x38);
    int32_t res = ((int32_t (*)(void*))fn)(r4);
    if (res == 0x40) break;
    uint32_t r3g = *(uint32_t*)0x001BA3CC;
    void* r1p = (void*)((uint8_t*)(uintptr_t)r3g - 0xA8);
    int32_t hret = sub_00243170(sp + 0x10, r1p, (void*)(uintptr_t)r6g);
    if (hret != 0) continue;
    break;
}
void* vtable = *(void**)r4;
void* fn = *(void**)((uint8_t*)vtable + 0x38);
int32_t res = ((int32_t (*)(void*))fn)(r4);
uint32_t r1g = *(uint32_t*)0x001BA3C0;
uint32_t r2g = (res == 0x40) ? *(uint32_t*)0x001BA3D0 : *(uint32_t*)0x001BA3D4;
*(uint32_t*)((uint8_t*)r5 + 8) = 0x73;
*(uint32_t*)((uint8_t*)r5 + 4) = r1g;
*(uint32_t*)r5 = r2g;
}
