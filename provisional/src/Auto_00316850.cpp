// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* g_003168ec;
void* g_003168f0;
void FUN_0033fe48(void*, void*);
extern "C" void Auto_00316850(int32_t arg0, int32_t arg1) __asm__("Auto_00316850");
extern "C" void Auto_00316850(int32_t arg0, int32_t arg1) {
int32_t r5 = arg0;
int32_t r0 = *(int32_t*)((uintptr_t)r5 + 4);
int32_t r4 = arg1;
if (r0 != r4) {
    uint8_t buf[60];
    *(int32_t*)(buf + 4) = -1;
    *(uint8_t*)(buf + 12) = (uint8_t)0xFF;
    *(uint8_t*)(buf + 13) = (uint8_t)0x10;
    *(uint32_t*)(buf + 24) = 0u;
    *(uint32_t*)(buf + 28) = 4u;
    *(uint32_t*)(buf + 32) = 0u;
    *(uint32_t*)(buf + 36) = 0u;
    *(uint8_t*)(buf + 40) = (uint8_t)0;
    *(uint32_t*)(buf + 44) = 0u;
    *(uint32_t*)(buf + 48) = 0u;
    *(uint32_t*)(buf + 52) = 0u;
    *(uint32_t*)(buf + 56) = 0u;
    *(uint32_t*)(buf + 20) = 0x194u;
    *(void**)(buf + 16) = (void*)((uintptr_t)r5 + 8u);
    void* r2 = g_003168ec;
    *(void**)(buf + 0) = r2;
    *(int32_t*)(buf + 8) = r4;
    void* r0obj = g_003168f0;
    FUN_0033fe48(r0obj, buf);
    *(int32_t*)((uintptr_t)r5 + 4) = r4;
}
}
