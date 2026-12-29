// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_003201F8;
extern void FUN_001076A8(void* arg0);
extern void FUN_00107590(void* arg0);
extern void FUN_00107730(void* arg0);
extern "C" void Auto_00320190() __asm__("Auto_00320190");
extern "C" void Auto_00320190() {
uint8_t* l_r4;
uint8_t* l_p;
uint32_t l_count;
l_r4 = (uint8_t*)g_003201F8;
if (l_r4 == 0) {
    return;
}
FUN_001076A8((void*)(l_r4 + 4));
l_count = *(uint32_t*)(l_r4 + 0xA4);
if (l_count != 0) {
    l_count = l_count - 1;
    *(uint32_t*)(l_r4 + 0xA4) = l_count;
    if (l_count == 0) {
        l_p = *(uint8_t**)(l_r4 + 0x14);
        if (l_p != 0) {
            FUN_00107590((void*)(l_p + 0x58));
        }
        l_p = *(uint8_t**)(l_r4 + 0x60);
        if (l_p != 0) {
            FUN_00107590((void*)(l_p + 0x40));
        }
    }
}
FUN_00107730((void*)(l_r4 + 4));
}
