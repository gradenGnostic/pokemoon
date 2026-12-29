// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_483f50(void* arg0, void* arg1);
void sub_3ded8c(void* arg0);
void sub_3de8c8(void* arg0, void* arg1);
void sub_357688(void);
extern "C" void Auto_004afd4c(void* arg0, void* arg1, void* arg2) __asm__("Auto_004afd4c");
extern "C" void Auto_004afd4c(void* arg0, void* arg1, void* arg2) {
uint8_t* self = (uint8_t*)arg0 - 0x18;
void* type_id = *(void**)0x004AFDF0;
if (sub_483f50(arg1, &type_id) != 0) {
    *(uint32_t*)(self + 0x14) = 2;
    return;
}
type_id = *(void**)0x004AFDF4;
if (sub_483f50(arg1, &type_id) != 0) {
    *(uint32_t*)(self + 0x14) = 2;
    return;
}
{
    uint8_t buf[16];
    sub_3ded8c(buf);
    sub_3de8c8(buf, arg2);
    sub_357688();
}
}
