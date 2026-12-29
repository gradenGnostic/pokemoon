// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_003ded8c(void* arg0, void* arg1);
void* sub_003de8c8(void* arg0, uint32_t arg1);
uint32_t sub_00357688(void* arg0);
extern "C" uint32_t Auto_0045e184(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_0045e184");
extern "C" uint32_t Auto_0045e184(void* arg0, void* arg1, uint32_t arg2) {
uint8_t buf[12];
sub_003ded8c(buf, arg1);
{
    void* r = sub_003de8c8(buf, arg2);
    return sub_00357688(r);
}
}
