// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00341cd4(uint32_t*);
void FUN_00342ce4(uint32_t*, const uint8_t*, uint32_t*, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_003428dc(uint32_t* arg0, const uint8_t* arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) __asm__("Auto_003428dc");
extern "C" void Auto_003428dc(uint32_t* arg0, const uint8_t* arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) {
uint32_t local10[2];
uint32_t local18[2];
FUN_00341cd4(local10);
uint32_t idx = arg5;
uint32_t count = *(const uint32_t*)(arg1 + 0x1c);
if (count > idx) {
    uint32_t v0;
    uint32_t v4;
    uint32_t v8;
    if (*(arg1 + 0x0c) == 0xfe) {
        uint8_t* obj = *(uint8_t* const*)(arg1 + 0x10);
        typedef uint32_t (*Fn)(uint8_t*, uint32_t, uint32_t);
        Fn* vt = *(Fn* const*)obj;
        v0 = vt[4](obj, idx, arg6);
        v4 = vt[5](obj, idx, arg6);
        v8 = vt[9](obj, idx, arg6);
    } else {
        const uint8_t* base = *(const uint8_t* const*)(arg1 + 0x18);
        uint32_t off = idx * 12;
        v0 = *(const uint32_t*)(base + off);
        v4 = *(const uint32_t*)(base + off + 4);
        v8 = *(const uint32_t*)(base + off + 8);
    }
    FUN_00342ce4(local18, arg1, arg2, arg3, arg4, v8, v0);
    local10[0] = local10[0] | local18[0];
    local10[1] = local10[1] | local18[1];
    *arg2 = v4;
} else {
    local10[0] = local10[0] | 0x20000;
}
arg0[0] = local10[0];
arg0[1] = local10[1];
}
