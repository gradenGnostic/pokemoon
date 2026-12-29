// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_literal_00486A6C;
void* FUN_002b383c(void* arg0, const uint8_t* arg1, int32_t arg2, int32_t arg3, int32_t arg4, const void* arg5, void* arg6);
int32_t FUN_002b35cc(void* arg0, int32_t arg1);
void* FUN_002b4d4c(void* arg0, void* arg1);
void FUN_002b4b54(void* arg0, void* arg1, void* arg2);
extern "C" void* Auto_00486960(void* arg0, void* arg1, uint32_t arg2, const uint8_t* arg3, void* arg4, void* arg5, int32_t arg6) __asm__("Auto_00486960");
extern "C" void* Auto_00486960(void* arg0, void* arg1, uint32_t arg2, const uint8_t* arg3, void* arg4, void* arg5, int32_t arg6) {
uint8_t* r4 = (uint8_t*)arg1;
uint8_t* r5;
if (arg2 < 0x7Cu) {
    return 0;
}
if (r4 == 0) {
    r5 = 0;
} else {
    int32_t v = (int32_t)*(int8_t*)((uint8_t*)arg0 + 0x174);
    r5 = (uint8_t*)FUN_002b383c(r4, arg3, 0, 0, v, (const void*)(uintptr_t)g_literal_00486A6C, arg0);
}
if (*(uint8_t*)(r5 + 0x50) == 0) {
    return r4;
}
int32_t res;
if (arg6 == 0) {
    res = FUN_002b35cc(r5, (int32_t)0xFFFFFFF0u);
} else if (arg6 == 1) {
    res = FUN_002b35cc(r5, (int32_t)0xFFFFFFF8u);
} else if (arg6 == 2) {
    res = FUN_002b35cc(r5, 8);
} else {
    return 0;
}
if (res == 0) {
    return 0;
}
uintptr_t tmp = (uintptr_t)r4 + 0x54u;
if (tmp == 0) {
    r4 = 0;
} else {
    r4 = (uint8_t*)FUN_002b4d4c((void*)tmp, r5);
    if (r4 != 0 && arg4 != 0 && arg5 != 0) {
        FUN_002b4b54(r4, arg4, arg5);
    }
}
return r4;
}
