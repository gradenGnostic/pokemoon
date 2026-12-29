// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_00499A50(void* arg0, void* arg1);
void sub_00352DDC(void* arg0, void* arg1);
void sub_003537CC(void* arg0, void* arg1, int32_t arg2);
void sub_00352E68(void* arg0, void* arg1, int32_t arg2);
void sub_00350C84(void* arg0, void* arg1, float arg2);
extern const float k_002EDFC8;
extern "C" void Auto_002edeac(void* arg0) __asm__("Auto_002edeac");
extern "C" void Auto_002edeac(void* arg0) {
void* cur = arg0;
do {
    uint8_t* p = (uint8_t*)cur;
    if (*(uint8_t*)(p + 0x68) != 0) return;
    void* base = *(void**)(p + 8);
    void* v14 = *(void**)(p + 0x14);
    void* v24 = *(void**)(p + 0x24);
    if (v14 != v24) {
        if (sub_00499A50(base, v24) != 0) sub_00352DDC(base, v24);
    }
    v14 = *(void**)(p + 0x14);
    void* v1c = *(void**)(p + 0x1C);
    if (v14 != v1c) {
        if (sub_00499A50(base, v1c) != 0) sub_00352DDC(base, v1c);
    }
    v14 = *(void**)(p + 0x14);
    void* v20 = *(void**)(p + 0x20);
    if (v14 != v20) {
        if (sub_00499A50(base, v20) != 0) sub_00352DDC(base, v20);
    }
    v14 = *(void**)(p + 0x14);
    void* v18 = *(void**)(p + 0x18);
    if (v14 != v18) {
        if (sub_00499A50(base, v18) == 0) sub_003537CC(base, v18, 1);
        sub_00352E68(base, v18, 1);
        sub_00350C84(base, v18, k_002EDFC8);
    }
    void* next = *(void**)(p + 0x64);
    *(uint8_t*)(p + 0x68) = 1;
    cur = next;
} while (cur != 0);
}
