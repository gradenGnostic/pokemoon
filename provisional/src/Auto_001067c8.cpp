// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001078b4(void);
void FUN_001076a8(void);
int32_t FUN_00107858(void*, uint32_t);
void FUN_00107730(void*);
extern "C" uint32_t Auto_001067c8() __asm__("Auto_001067c8");
extern "C" uint32_t Auto_001067c8() {
void* r4 = FUN_001078b4();
FUN_001076a8();
static uint32_t g_count = 0;
if (g_count == 0) {
    uint32_t* ptr_x = *reinterpret_cast<uint32_t**>(0x00106860);
    uint32_t* ptr_y = *reinterpret_cast<uint32_t**>(0x00106864);
    int32_t r6 = FUN_00107858(ptr_y, ptr_x[1]);
    if ((r6 & 0x80000000) == 0) {
        uint32_t* ptr_z = *reinterpret_cast<uint32_t**>(0x00106868);
        uint32_t* ptr_w = *reinterpret_cast<uint32_t**>(0x0010686c);
        uint32_t v = *ptr_y;
        *ptr_z = v;
        *ptr_w = v;
    } else if (r6 == *reinterpret_cast<int32_t*>(0x00106870)) {
        FUN_00107730(r4);
        return static_cast<uint32_t>(r6);
    }
}
uint32_t v = g_count;
g_count = v + 1;
FUN_00107730(r4);
return 0;
}
