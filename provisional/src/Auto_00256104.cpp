// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_002561f8;
extern uint32_t DAT_00256228;
int32_t sub_00251d70(void* arg0);
int32_t sub_00258058(void* arg0);
void sub_00253dd0(uint32_t arg0, uint32_t arg1);
void sub_0025782c(void* arg0);
extern "C" uint32_t Auto_00256104(void* arg0) __asm__("Auto_00256104");
extern "C" uint32_t Auto_00256104(void* arg0) {
int32_t r6 = sub_00251d70(arg0);
if (r6 < 0) {
    void** r7 = (void**)DAT_002561f8;
    void* r4 = (r7 != 0) ? *r7 : 0;
    (void)r4;
    return (uint32_t)r6;
}
uint8_t* r5 = (uint8_t*)arg0 + 0x1100;
if (*(r5 + 0xaa) != 0) {
    void* p = (uint8_t*)arg0 + 0x119c;
    int32_t r6_2 = sub_00258058(p);
    if (r6_2 < 0) {
        void** r7 = (void**)DAT_002561f8;
        void* r4 = (r7 != 0) ? *r7 : 0;
        (void)r4;
        return (uint32_t)r6_2;
    }
    r6 = r6_2;
}
*(uint16_t*)(r5 + 0x64) = 0;
uint32_t off = DAT_00256228;
uint32_t word = *(uint32_t*)((uint8_t*)arg0 + off);
sub_00253dd0(word, 0);
sub_0025782c(arg0);
return (uint32_t)r6;
}
