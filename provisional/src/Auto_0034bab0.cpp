// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* sub_005230e8(int32_t arg0);
extern void* sub_0016ddb4(void* arg0, void* arg1);
extern "C" void* Auto_0034bab0(void* arg0, int32_t arg1, uint32_t* arg2) __asm__("Auto_0034bab0");
extern "C" void* Auto_0034bab0(void* arg0, int32_t arg1, uint32_t* arg2) {
int32_t t = arg1 + 8;
void* a = sub_005230e8(t);
float tmp[5];
void* b = sub_0016ddb4(tmp, a);
float* q = (float*)b;
float* d = (float*)arg2;
d[0] = q[0];
d[1] = q[1];
d[2] = q[2];
d[3] = q[3];
d[4] = q[4];
return (void*)tmp;
}
