// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00232050(void* arg0);
extern void FUN_001823e0(void* arg0);
extern int32_t FUN_00479224(const void* arg0, const void* arg1, int32_t arg2);
extern void FUN_001ddb38(void* arg0, int32_t arg1, void* arg2, void* arg3, int32_t arg4);
extern void* DAT_001d9e54;
extern const void* DAT_001d9e58;
extern const void* DAT_001d9e5c;
typedef void (*VoidFnVoidPtr)(void*);
extern "C" void Auto_001d9cd8(void* arg0) __asm__("Auto_001d9cd8");
extern "C" void Auto_001d9cd8(void* arg0) {
uint8_t* sb = (uint8_t*)arg0;
void* tmp = FUN_00232050((void*)sb);
uint8_t* sl;
if (tmp != 0) {
    sl = (uint8_t*)(*(void**)((uint8_t*)tmp + 0xC)) + 0x50;
} else {
    sl = (uint8_t*)0 + 0x50;
}
(*(VoidFnVoidPtr*)((uint8_t*)(*(void**)sl) + 8))((void*)sl);
void* sentinel = *(void**)(sb + 0x48);
uint8_t* node = *(uint8_t**)sentinel;
while (node != (uint8_t*)sentinel) {
    uint32_t t0[2];
    FUN_001823e0((void*)t0);
    uint32_t f80 = *(uint32_t*)(node + 0x80);
    int do_process = 0;
    if (f80 == 0xFFFFFFFFu) {
        if (*(uint32_t*)(node + 0x94) < *(uint32_t*)(node + 0x98)) {
            do_process = 1;
        }
    } else {
        uint32_t start_lo = *(uint32_t*)(node + 0x88);
        uint32_t start_hi = *(uint32_t*)(node + 0x8C);
        uint32_t dur = *(uint32_t*)(node + 0x90);
        uint32_t d_lo = t0[0] - start_lo;
        uint32_t borrow = (t0[0] < start_lo) ? 1u : 0u;
        uint32_t d_hi = t0[1] - start_hi - borrow;
        int64_t delta64 = (int64_t)(((uint64_t)d_hi << 32) | (uint64_t)d_lo);
        int64_t dur64 = (int64_t)(int32_t)dur;
        if (dur64 < delta64) {
            do_process = 1;
        }
    }
    if (do_process != 0) {
        uint32_t v88 = *(uint32_t*)(node + 0x88);
        uint32_t v8c = *(uint32_t*)(node + 0x8C);
        uint32_t flag1 = 1;
        uint32_t r7v = 0;
        if ((((uint64_t)v8c << 32) | (uint64_t)v88) == 0) {
            uint32_t v94 = *(uint32_t*)(node + 0x94);
            if (v94 <= 7u) {
                if (FUN_00479224((const void*)(node + 0xC), DAT_001d9e58, 0) != 0) {
                    if (FUN_00479224((const void*)(node + 0xC), DAT_001d9e5c, 0) == 0) {
                        r7v = (uint32_t)(*(uint8_t*)((uint8_t*)DAT_001d9e54 + 0x22));
                        flag1 = 0;
                    }
                }
            }
        }
        uint32_t count = (((*(uint32_t*)(node + 0x94) | flag1) == 0u) ? 3u : 1u);
        uint32_t i = 0;
        do {
            uint32_t t1[2];
            FUN_001823e0((void*)t1);
            FUN_001ddb38((void*)sb, 0, (void*)(node + 0xC), (void*)t1, (int32_t)r7v);
            i = (uint32_t)((uint8_t)(i + 1u));
        } while (i < count);
        *(uint32_t*)(node + 0x94) = *(uint32_t*)(node + 0x94) + 1u;
    }
    node = *(uint8_t**)node;
}
(*(VoidFnVoidPtr*)((uint8_t*)(*(void**)sl) + 0xC))((void*)sl);
return;
}
