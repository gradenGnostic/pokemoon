// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_00404eb0;
extern uint32_t g_00404eb4;
extern uint32_t g_00404eb8;
uint32_t* sub_00240c90(void* arg0, const void* arg1);
void sub_00400360(void* arg0);
void sub_003ffc10(void* arg0, uint32_t* arg1, void* arg2);
extern "C" void Auto_00404e00(uint8_t* arg0, uint32_t* arg1, void* arg2) __asm__("Auto_00404e00");
extern "C" void Auto_00404e00(uint8_t* arg0, uint32_t* arg1, void* arg2) {
uint32_t k;
uint32_t b0[4];
uint32_t b1[4];
uint32_t b2[4];
k = g_00404eb0;
if (*(uint32_t*)sub_00240c90((void*)b0, &k) == *arg1) {
    *(uint8_t*)(arg0 + 0x19d) = 1;
    sub_00400360(*(void**)(arg0 + 0x20));
    return;
}
k = g_00404eb4;
if (*(uint32_t*)sub_00240c90((void*)b1, &k) == *arg1) {
    *(uint8_t*)(arg0 + 0x19d) = 1;
    sub_00400360(*(void**)(arg0 + 0x20));
    return;
}
k = g_00404eb8;
if (*(uint32_t*)sub_00240c90((void*)b2, &k) == *arg1) {
    *(uint8_t*)(arg0 + 0x19d) = 1;
    sub_00400360(*(void**)(arg0 + 0x20));
    return;
}
sub_003ffc10(*(void**)(arg0 + 0x20), arg1, arg2);
}
