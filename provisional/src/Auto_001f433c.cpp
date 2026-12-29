// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_FUN_001f433c_flag_ptr;
extern uint32_t* g_FUN_001f433c_word_ptr;
extern void* g_FUN_001f433c_obj;
uint32_t FUN_00543010(uint32_t arg0);
void* FUN_00190a78(void* arg0, uint32_t arg1, uint32_t arg2);
void* FUN_001a6820(void* arg0, uint32_t arg1);
void FUN_001a9018(void* arg0, void* arg1, void* arg2, void* arg3, uint32_t arg4);
int32_t FUN_00588d30(void* arg0);
void FUN_001bbe4c(uint32_t arg0);
void FUN_001bdbec(void* arg0, uint32_t arg1);
void FUN_002300ac(void* arg0);
uint32_t FUN_0019af38(void);
extern "C" uint64_t Auto_001f433c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001f433c");
extern "C" uint64_t Auto_001f433c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t tmp = 0;
if (*g_FUN_001f433c_flag_ptr != 0) {
    tmp = FUN_00543010(*g_FUN_001f433c_word_ptr);
}
void* p = FUN_00190a78(g_FUN_001f433c_obj, 4u, tmp);
void* r5obj = FUN_001a6820(*(void**)((uint8_t*)p + 0x24), 2u);

uint32_t tmp2 = 0;
if (*g_FUN_001f433c_flag_ptr != 0) {
    tmp2 = FUN_00543010(*g_FUN_001f433c_word_ptr);
}
void* p2 = FUN_00190a78(g_FUN_001f433c_obj, 4u, tmp2);
uint32_t local4 = 0;
FUN_001a9018(&local4, *(void**)((uint8_t*)p2 + 0x24), *(void**)((uint8_t*)arg0 + 0x6c), r5obj, 1u);

if (r5obj != 0) {
    void (*fn)(void*) = *(void (**)(void*))((uint8_t*)(*(void**)r5obj) + 4);
    fn(r5obj);
}

if (FUN_00588d30((uint8_t*)arg0 + 0x78) != 0) {
    uint8_t* sub = (uint8_t*)arg0 + 0x78;
    uint32_t a0 = 0;
    if (FUN_00588d30(sub) != 0) {
        a0 = *(uint32_t*)(sub + 4);
    }
    FUN_001bbe4c(a0);
    void* f7c = *(void**)((uint8_t*)arg0 + 0x7c);
    if (f7c != 0) {
        uint32_t b = (*(uint8_t*)((uint8_t*)arg0 + 0x84) != 0) ? 1u : 0u;
        FUN_001bdbec(f7c, b);
        *(void**)((uint8_t*)arg0 + 0x7c) = (void*)0;
    }
}

FUN_002300ac(arg0);
uint32_t lo = FUN_0019af38();
return ((uint64_t)1 << 32) | (uint64_t)lo;
}
