// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_001675ac(void* arg0, uint32_t arg1);
extern uint32_t FUN_00169708(void* arg0, const void* arg1, uint32_t arg2);
extern int32_t FUN_001697c8(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t g_00167454;
extern "C" int32_t Auto_001673bc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001673bc");
extern "C" int32_t Auto_001673bc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t sp[20];
int32_t r4;
FUN_001675ac((void*)sp, 1);
r4 = (int32_t)FUN_00169708((void*)(sp + 12), (const void*)sp, 0);
if ((((uint32_t)r4 & 0x3FC00u) >> 10) == 0x11) {
    uint32_t low = (uint32_t)r4 & 0x3FFu;
    if (low >= 0xDCu && low <= 0xE5u) {
        r4 = (int32_t)g_00167454;
    }
}
if (r4 >= 0) {
    void* obj = *(void**)(sp + 12);
    r4 = FUN_001697c8(arg0, obj, 0, 0);
    if (r4 < 0) {
        uint8_t* vtbl = *(uint8_t**)obj;
        void (*fn)(void*) = *(void (**)(void*))(vtbl + 0x30);
        fn(obj);
    }
}
return r4;
}
