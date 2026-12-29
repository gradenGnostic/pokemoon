// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* const lit_17dfc8;
extern uintptr_t const lit_17dfd0;
extern uint32_t const lit_17dfd4;
extern uintptr_t const lit_17dfd8;
extern uintptr_t const lit_17dfdc;
extern uint8_t lit_17dfcc;
void fn_17dcf4(uint8_t* arg0);
uint32_t fn_287248(uint8_t* arg0, uintptr_t arg1, void* arg2, uint32_t arg3, uint32_t arg4);
void fn_1b9e24(uint8_t* arg0, const uintptr_t* arg1);
uint8_t* fn_232050(void);
int32_t fn_1e12d4(uintptr_t arg0, uintptr_t arg1);
void fn_2300ac(uint8_t* arg0);
void fn_230010(uint8_t* arg0, int32_t arg1);
void* fn_240c90(void* arg0, const uintptr_t* arg1);
void fn_242378(uint8_t* arg0, void* arg1);
void fn_232a64(void* arg0);
extern "C" void Auto_0017de70(void* arg0) __asm__("Auto_0017de70");
extern "C" void Auto_0017de70(void* arg0) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
uint32_t buf[6] = {0, 0, 0, 0, 0, 0};
uint32_t storage[6] = {0, 0, 0, 0, 0, 0};
uint32_t temp[5] = {0, 0, 0, 0, 0};
uintptr_t msg = 0;
uint32_t res;
uintptr_t desc[4];

fn_17dcf4(self);
res = fn_287248(self + 0x118, *reinterpret_cast<uintptr_t*>(self + 0xe4), buf, 0, 0);
if ((res & 0x80000000u) == 0) {
    uint8_t* g = lit_17dfc8;
    desc[0] = lit_17dfd0;
    desc[1] = *reinterpret_cast<uint32_t*>(g + 0x1c);
    desc[2] = *reinterpret_cast<uint32_t*>(g + 0x20);
    desc[3] = reinterpret_cast<uintptr_t>(&lit_17dfcc);
    fn_1b9e24(self, desc);
    return;
}
if (res != lit_17dfd4) {
    msg = lit_17dfdc;
    void* obj = fn_240c90(storage, &msg);
    fn_242378(self, obj);
    return;
}
{
    uint8_t* p = fn_232050();
    uintptr_t v = *reinterpret_cast<uintptr_t*>(p + 0x10);
    uintptr_t w = *reinterpret_cast<uintptr_t*>(self + 0xe0);
    if (fn_1e12d4(v, w) == 0) {
        fn_2300ac(self);
        return;
    }
    p = fn_232050();
    uint8_t flag = p[0x30];
    uintptr_t code = lit_17dfd8;
    if (flag != 0) {
        msg = code;
        void* obj = fn_240c90(storage, &msg);
        fn_242378(self, obj);
        return;
    }
    uint32_t f8 = *reinterpret_cast<uint32_t*>(self + 0xf8);
    if (f8 == 0xFFFFFFFFu) {
        fn_230010(self, 0xfa);
        return;
    }
    fn_232a64(temp);
    uint32_t diff = temp[0] - *reinterpret_cast<uint32_t*>(self + 0x100);
    if (static_cast<int32_t>(f8) > static_cast<int32_t>(diff)) {
        fn_230010(self, 0xfa);
        return;
    }
    msg = code;
    void* obj = fn_240c90(storage, &msg);
    fn_242378(self, obj);
    return;
}
}
