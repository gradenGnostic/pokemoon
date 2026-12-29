// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_58e2a4(void*, uint32_t, uint32_t);
void* sub_1fe3f4(void*, void*, void*, void*, void*, float);
void sub_190d74(void*);
extern "C" void* Auto_00218a40(uint8_t* arg0, int32_t* arg1, int32_t* arg2, int32_t arg3, int32_t arg4, float arg5) __asm__("Auto_00218a40");
extern "C" void* Auto_00218a40(uint8_t* arg0, int32_t* arg1, int32_t* arg2, int32_t arg3, int32_t arg4, float arg5) {
uint32_t buf[3] = {0, 0, 0};
sub_58e2a4(buf, buf[1], arg3);
void* ret = sub_1fe3f4(arg0 + 0x18, arg1, arg2, buf, &arg4, arg5);
uint8_t* r = (uint8_t*)buf[0];
uint8_t* e = (uint8_t*)buf[1];
for (uint8_t* q = r; q != e; q += 0x80) {
    void** vt = *(void***)q;
    ((void(*)(void*))vt[0])(q);
}
sub_190d74(r);
return ret;
}
