// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_ptr_a;
extern uint8_t* g_ptr_b;
extern uint8_t* g_ptr_c;
extern float g_init_float;
void FUN_0025b88c(void*);
uint32_t FUN_0025b934(void*);
void FUN_00104db8(uint32_t);
int32_t FUN_00106874(void*, uint32_t, uint32_t);
void FUN_00173e18(void);
void FUN_0025bc54(void*);
void FUN_00106398(void*);
extern "C" void Auto_0025a474(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0025a474");
extern "C" void Auto_0025a474(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* p = arg0;
if (p[0] == 0) {
    p[0] = 1;
    FUN_0025b88c(g_ptr_a);
    float s0 = g_init_float;
    p[2] = 1;
    *reinterpret_cast<float*>(p + 4) = s0;
    *reinterpret_cast<float*>(p + 8) = s0;
    *reinterpret_cast<float*>(p + 0x0C) = s0;
    *reinterpret_cast<float*>(p + 0x10) = s0;
    *reinterpret_cast<uint32_t*>(p + 0x14) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x18) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x1C) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x20) = 0;
    p[0x24] = 0;
    p[0x25] = 0;
    *reinterpret_cast<float*>(p + 0x2C) = s0;
    *reinterpret_cast<float*>(p + 0x28) = s0;
    FUN_00104db8(FUN_0025b934(g_ptr_b));
    uint8_t sp[4] = {0, 0, 0, 0};
    int32_t r6 = FUN_00106874(sp, 1u, 0x00070001u);
    FUN_00173e18();
    uint32_t r1 = 1;
    if (r6 >= 0) {
        uint8_t r0 = sp[0];
        if (r0 == 0) r1 = 0;
        else if (r0 == 2) r1 = 2;
        else r1 = 1;
    }
    p[3] = (uint8_t)r1;
    FUN_0025bc54(g_ptr_c);
    *reinterpret_cast<uint32_t*>(p + 0x30) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x34) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x38) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x3C) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x40) = 0;
    FUN_00106398(p + 0x44);
}
}
