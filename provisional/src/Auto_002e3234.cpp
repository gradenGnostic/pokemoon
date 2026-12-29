// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_003577c8(void);
void sub_00356b04(uint32_t arg0, uint32_t arg1);
uint32_t sub_002e4bc4(void* arg0);
void sub_002e76c0(void* arg0);
uint32_t sub_002e18e0(void* arg0);
extern "C" uint32_t Auto_002e3234(void* arg0, int32_t arg1) __asm__("Auto_002e3234");
extern "C" uint32_t Auto_002e3234(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
if (self[0x78] == 0) {
    uint32_t r = sub_003577c8();
    sub_00356b04(r, 4);
    self[0x78] = 1;
}
void* p = *(void**)(self + 0x6C);
if (p != 0) {
    if (sub_002e4bc4(p) == 0) return 0;
    sub_002e76c0(*(void**)(self + 0x6C));
    void* q = *(void**)(self + 0x6C);
    if (q != 0) {
        (*(void (**)(void*))(*(uint8_t**)q + 0x18))(q);
        *(void**)(self + 0x6C) = 0;
    }
}
void* p2 = *(void**)(self + 0x68);
if (p2 != 0) {
    if (sub_002e18e0(p2) == 0) return 0;
    void* q2 = *(void**)(self + 0x68);
    if (q2 != 0) {
        (*(void (**)(void*))(*(uint8_t**)q2 + 0x18))(q2);
        *(void**)(self + 0x68) = 0;
    }
}
return 1;
}
