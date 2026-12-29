// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_00487C30(void* arg0);
extern uint32_t sub_00487BB0(void* arg0);
extern uint32_t sub_002B2898(void* arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t sub_002B2834(void* arg0, const void* arg1, uint32_t arg2, uint32_t* arg3);
extern void sub_002B7D50(void* arg0, const void* arg1);
extern "C" uint32_t Auto_002b4e58(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_002b4e58");
extern "C" uint32_t Auto_002b4e58(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
uint32_t v8 = sub_00487C30(self + 0x13c);
uint32_t v6 = sub_00487BB0(self + 0x13c);
uint32_t local = 0;
if (v6 > arg2) {
    return 0;
}
if (sub_002B2898(self + 0x11c, v8, 0) == 0) {
    *(uint32_t*)(self + 0x180) = *(uint32_t*)(self + 0x134);
    return 0;
}
if (sub_002B2834(self + 0x11c, arg1, v6, &local) == 0) {
    *(uint32_t*)(self + 0x180) = *(uint32_t*)(self + 0x134);
    return 0;
}
if (local != v6) {
    return 0;
}
sub_002B7D50(self + 0x13c, arg1);
return 1;
}
