// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_1047bc(void);
uint32_t sub_1047ac(void);
int32_t sub_171694(void);
uint32_t sub_171684(void);
uint32_t sub_171674(void);
int32_t sub_10820c(void);
extern void* g_y2r_ctr_detail_instance;
int32_t sub_2621e0(void* arg0, uint32_t arg1, uint32_t arg2, uint16_t arg3, uint16_t arg4);
extern "C" int32_t Auto_00261b04(uint32_t arg0, uint32_t arg1, uint16_t arg2, uint16_t arg3) __asm__("_ZN2nn3y2r3CTR6detail11SetSendingUEjjss");
extern "C" int32_t Auto_00261b04(uint32_t arg0, uint32_t arg1, uint16_t arg2, uint16_t arg3) {
bool ok = false;
uint32_t base1 = sub_1047bc();
if (base1 <= arg0) {
    uint32_t base1b = sub_1047bc();
    uint32_t size1 = sub_1047ac();
    if (arg0 < base1b + size1) ok = true;
}
if (!ok) {
    int32_t available = sub_171694();
    if (available != 0) {
        uint32_t base2 = sub_171684();
        if (base2 <= arg0) {
            uint32_t base2b = sub_171684();
            uint32_t size2 = sub_171674();
            if (arg0 < base2b + size2) ok = true;
        }
    }
    if (!ok) sub_10820c();
}
int32_t result = sub_2621e0(g_y2r_ctr_detail_instance, arg0, arg1, arg2, arg3);
if (result < 0) return sub_10820c();
return 0;
}
