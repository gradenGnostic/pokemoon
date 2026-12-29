// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003a51cc(void*, uint32_t);
void* FUN_0039fbe8(void*, uint32_t);
uint32_t FUN_010f29c(void*, uint32_t);
void* FUN_004a5674(void*);
float FUN_0037e084(void*);
extern float DAT_0037d250;
extern float DAT_0037d254;
extern "C" float Auto_0037d15c(void* arg0, void* arg1) __asm__("Auto_0037d15c");
extern "C" float Auto_0037d15c(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
void* r4 = *(void**)(self + 0x44);
r4 = *(void**)((uint8_t*)r4 + 0x94);
r4 = *(void**)((uint8_t*)r4 + 0x24);
r4 = *(void**)((uint8_t*)r4 + 0xcc);
uint32_t idx = FUN_003a51cc(r4, *(uint32_t*)((uint8_t*)arg1 + 4));
if (idx >= 0x20) return 0.0f;
void* obj = *(void**)((uint8_t*)r4 + idx * 4 + 0xc);
if (*(uint8_t*)((uint8_t*)obj + 0x2c) == 7) {
    void* p = FUN_0039fbe8((uint8_t*)obj + 0x164, 0x20);
    uint32_t r1 = *(uint32_t*)((uint8_t*)p + 0x1c);
    uint32_t buf[4];
    FUN_010f29c(buf, r1);
    float s0 = *(float*)&buf[1];
    s0 = s0 * DAT_0037d250 * DAT_0037d254;
    return s0;
} else {
    void* q = *(void**)((uint8_t*)obj + 0xf8);
    void* s = FUN_004a5674(q);
    uint32_t buf[4];
    buf[0] = *(uint32_t*)s;
    buf[1] = *(uint32_t*)((uint8_t*)s + 4);
    buf[2] = *(uint32_t*)((uint8_t*)s + 8);
    buf[3] = *(uint32_t*)((uint8_t*)s + 0xc);
    float s0 = FUN_0037e084(buf);
    s0 = s0 * DAT_0037d250 * DAT_0037d254;
    return s0;
}
}
