// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* f_003AD9D8(void);
extern void f_001076A8(void);
extern void* f_00107730(void*);
extern void* f_00107374(uint32_t);
extern void f_003AA1AC(void*, uint32_t, uint32_t, void*, float);
extern uint32_t g_003AECA8;
extern uint32_t g_003AECAC;
extern uint32_t g_003AECB0;
extern uint32_t g_003AECB4;
extern "C" void* Auto_003aeb28(uint32_t arg0, int32_t arg1, int32_t arg2, int32_t arg3, float arg4) __asm__("_ZN5Sound9PlayVoiceEh6MonsNohNS_9VoiceTypeEi");
extern "C" void* Auto_003aeb28(uint32_t arg0, int32_t arg1, int32_t arg2, int32_t arg3, float arg4) {
void* token1 = f_003AD9D8();
f_001076A8();
uint32_t group = arg0;
uint32_t idx = (uint32_t)arg1;
uint32_t variant = (uint32_t)arg2;
uint32_t sub = (uint32_t)arg3;
(void)g_003AECA8;
if (variant != 0u) {
    uint8_t* table = (uint8_t*)(uintptr_t)g_003AECAC;
    uint32_t base = *(uint32_t*)(table + (idx * 20u));
    if (base != 0u) {
        idx = base + (variant - 1u);
    }
}
{
    uint8_t* table = (uint8_t*)(uintptr_t)g_003AECAC;
    uint32_t entry = *(uint32_t*)(table + (idx * 20u) + (sub * 4u) + 4u);
    void* token2 = f_003AD9D8();
    f_001076A8();
    uint32_t count = *(uint32_t*)((uint8_t*)(uintptr_t)g_003AECB0 + 4u);
    if (count > group) {
        uint16_t lo = (uint16_t)(entry & 0xFFFFu);
        uint16_t hi = (uint16_t)((entry >> 16) & 0xFFFFu);
        void* obj = f_00107374(7u);
        void* (*mfn)(void*) = *(void* (**)(void*))((uint8_t*)(*(void**)obj) + 0x34u);
        void* vres = mfn(obj);
        void** bankTable = (void**)(uintptr_t)g_003AECB4;
        f_003AA1AC(bankTable[group], (uint32_t)lo, (uint32_t)hi, vres, arg4);
    }
    f_00107730(token2);
}
return f_00107730(token1);
}
