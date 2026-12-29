// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001B6464;
void FUN_001823e0(void* arg0);
void FUN_0053e7e4(void* arg0, void* arg1, void* arg2);
uint32_t FUN_001176b0(uint32_t arg0, uint32_t arg1);
extern "C" void Auto_001b6350(void* arg0, void* arg1, const void* arg2) __asm__("Auto_001b6350");
extern "C" void Auto_001b6350(void* arg0, void* arg1, const void* arg2) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* obj = (uint8_t*)arg1;
const uint8_t* src = (const uint8_t*)arg2;
uint8_t local[0x30];
uint8_t tsbuf[8];
uint32_t i;
uint32_t ts_lo;
uint32_t ts_hi;
uint32_t s_lo;
uint32_t s_hi;

*(uint32_t*)(local + 0x00) = (uint32_t)(uintptr_t)obj;
*(uint32_t*)(local + 0x04) = DAT_001B6464;
__atomic_fetch_add((uint32_t*)(obj + 4), 1u, __ATOMIC_RELAXED);
for (i = 0; i < 28u; ++i) {
    local[0x08 + i] = src[4 + i];
}
FUN_001823e0((void*)tsbuf);
ts_lo = *(uint32_t*)(tsbuf + 0);
ts_hi = *(uint32_t*)(tsbuf + 4);
s_lo = *(uint32_t*)(self + 0x28);
s_hi = *(uint32_t*)(self + 0x2C);
if ((s_hi < ts_hi) || ((s_hi == ts_hi) && (s_lo < ts_lo))) {
    *(uint32_t*)(self + 0x28) = ts_lo;
    *(uint32_t*)(self + 0x2C) = ts_hi;
}
s_lo = *(uint32_t*)(self + 0x28);
s_hi = *(uint32_t*)(self + 0x2C);
*(uint32_t*)(local + 0x28) = s_lo;
*(uint32_t*)(local + 0x2C) = s_hi;
FUN_0053e7e4((void*)(self + 8), (void*)local, (void*)(local + 0x28));
{
    uint8_t* p = *(uint8_t**)(self + 0x24);
    if (*(uint32_t*)(p + 0x0C) != 0xFFFFFFFFu) {
        uint32_t x = *(uint32_t*)(obj + 0x10);
        uint32_t r = FUN_001176b0(x * 8000u, *(uint32_t*)(p + 0x0C));
        uint32_t lo = *(uint32_t*)(self + 0x28);
        uint32_t hi = *(uint32_t*)(self + 0x2C);
        uint64_t sum = (((uint64_t)hi) << 32) | (uint64_t)lo;
        sum = sum + (uint64_t)r;
        *(uint32_t*)(self + 0x28) = (uint32_t)sum;
        *(uint32_t*)(self + 0x2C) = (uint32_t)(sum >> 32);
    }
}
{
    uint32_t rc = __atomic_sub_fetch((uint32_t*)(obj + 4), 1u, __ATOMIC_ACQ_REL);
    if (rc == 0u) {
        if (*(uint8_t*)(obj + 8) == 0u) {
            *(uint8_t*)(obj + 8) = 1u;
            ((void (*)(void*))(*(void**)((uint8_t*)(*(void**)obj) + 4)))(obj);
        }
    }
}
}
