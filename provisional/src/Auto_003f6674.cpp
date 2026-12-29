// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0055f928(void* arg0, uint32_t arg1);
int32_t FUN_0055ea60(void);
int32_t FUN_0055f75c(void);
uint32_t FUN_0055f034(void* arg0, uint32_t arg1);
void FUN_001082c4(uint32_t arg0, uint32_t arg1);
int32_t FUN_0056ed2c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
int32_t FUN_0056ea90(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
void FUN_0056e9a0(void);
extern uint32_t g_003f67bc;
extern uint32_t g_003f67c0;
extern uint32_t g_003f67c4;
extern uint32_t g_003f67c8;
extern uint32_t g_003f67cc;
extern void* g_003f67d0;
extern "C" int32_t Auto_003f6674(void* arg0, uint32_t arg1) __asm__("Auto_003f6674");
extern "C" int32_t Auto_003f6674(void* arg0, uint32_t arg1) {
if (FUN_0055f928(arg0, arg1) != 2) {
    return 0;
}
if (FUN_0055ea60() != 0) {
    return 0;
}
int32_t status = (int32_t)g_003f67bc;
uint32_t mode = (uint32_t)FUN_0055f75c();
void* inner = *(void**)((uint8_t*)arg0 + 0x58);
uint32_t value = FUN_0055f034(*(void**)((uint8_t*)inner + 0x20), 0);
if (mode == 1) {
    FUN_001082c4(g_003f67c0, 0);
    status = FUN_0056ed2c(arg1, value, g_003f67c4, 0x0Du);
} else if (mode == 2) {
    status = FUN_0056ea90(arg1, value, g_003f67c4, 0x0Du, g_003f67c8, 0);
}
if (status >= 0) {
    void (*fn)(void*) = *(void (**)(void*))((uint8_t*)(*(void**)arg0) + 0x38);
    fn(arg0);
    return 1;
}
{
    int32_t counter = *(int32_t*)((uint8_t*)arg0 + 0x5C) - 1;
    *(int32_t*)((uint8_t*)arg0 + 0x5C) = counter;
    FUN_0056e9a0();
    if (counter != 0) {
        return 0;
    }
}
{
    void* globalObj = *(void**)((uint8_t*)g_003f67d0 + 4);
    if (status == (int32_t)g_003f67cc) {
        if (globalObj != 0) {
            void (*fn)(void*) = *(void (**)(void*))((uint8_t*)(*(void**)globalObj) + 4);
            fn(globalObj);
        }
    } else {
        if (globalObj != 0) {
            void (*fn)(void*) = *(void (**)(void*))((uint8_t*)(*(void**)globalObj) + 8);
            fn(globalObj);
        }
    }
}
return -1;
}
