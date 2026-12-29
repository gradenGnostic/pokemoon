// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0053e594(void*, void*);
void sub_0047e210(uint8_t*);
void* sub_00240c90(void*, void*);
void sub_00240ce4(void*, void*);
extern "C" void Auto_0018f37c(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_0018f37c");
extern "C" void Auto_0018f37c(uint8_t* arg0, uint8_t* arg1) {
uint8_t* p0 = arg0;
uint8_t* p1 = arg1;
uint8_t stk[0x20];
if (*(uint16_t*)(p1 + 0x32) == *(uint16_t*)(p0 + 0x32)) {
    void* r5 = (void*)(uintptr_t)*(uint32_t*)(p1 + 0x34);
    void* r6 = (void*)(uintptr_t)*(uint32_t*)(p1 + 0x14);
    sub_0053e594(r5, (void*)(stk + 8));
    if (*(uint8_t*)((uint8_t*)r5 + 4) == 0) {
        uint32_t obj = *(uint32_t*)((uint8_t*)r6 + 0x124);
        if (obj != 0) {
            uint32_t vt = *(uint32_t*)(uintptr_t)obj;
            uint32_t fn = *(uint32_t*)(uintptr_t)(vt + 0x88);
            uint32_t a1 = *(uint32_t*)(stk + 8);
            reinterpret_cast<void(*)(void*, uint32_t, uint32_t)>((uintptr_t)fn)((void*)(uintptr_t)obj, a1, 0);
        }
        sub_0047e210(p1);
    }
    *(uint32_t*)(stk + 0x1c) = *(const uint32_t*)(uintptr_t)0x0018F430;
    void* tmp = sub_00240c90((void*)(stk + 0x10), (void*)(stk + 0x1c));
    sub_00240ce4((void*)(p1 + 0x40), tmp);
} else {
    *(uint32_t*)(stk + 0x10) = *(const uint32_t*)(uintptr_t)0x0018F434;
    void* tmp = sub_00240c90((void*)(stk + 0x04), (void*)(stk + 0x10));
    sub_00240ce4((void*)(p1 + 0x40), tmp);
}
}
