// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_00492010(void* arg0, uint32_t arg1);
uint32_t sub_0031B21C(uint32_t arg0);
void sub_0031B034(void* arg0, uint32_t arg1, uint32_t arg2);
void sub_00319D18(void* arg0, uint32_t arg1, uint32_t arg2);
void sub_0031A53C(void* arg0, uint32_t arg1, uint32_t arg2);
extern "C" void Auto_0031cd54(void* arg0) __asm__("Auto_0031cd54");
extern "C" void Auto_0031cd54(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t r5 = 0;
do {
    void* obj = *(void**)(self + 0xC);
    uint32_t r7 = sub_00492010(obj, r5);
    uint32_t r4 = 0;
    do {
        uint32_t v = sub_0031B21C(r4);
        if (v != 0 && r7 == v && r5 < 4) {
            void* obj2 = *(void**)(self + 0xC);
            sub_0031B034(obj2, r5, 0);
            obj2 = *(void**)(self + 0xC);
            sub_00319D18(obj2, r5, 0);
            obj2 = *(void**)(self + 0xC);
            sub_0031A53C(obj2, r5, 0);
        }
        r4 = (r4 + 1) & 0xFFU;
    } while (r4 < 6);
    r5 = (r5 + 1) & 0xFFU;
} while (r5 < 4);
return;
}
