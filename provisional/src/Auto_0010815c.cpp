// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00107d1c(void);
uint32_t FUN_00107ca4(void);
int32_t FUN_0010875c(void*, uint32_t, void*, void*, int32_t, void*, void*);
void FUN_00107e14(void);
void FUN_svc_23(void);
extern "C" int32_t Auto_0010815c(void* arg0, void* arg1, uint8_t* arg2, int32_t arg3, void* arg4, void* arg5) __asm__("Auto_0010815c");
extern "C" int32_t Auto_0010815c(void* arg0, void* arg1, uint8_t* arg2, int32_t arg3, void* arg4, void* arg5) {
void* a = arg0;
void* b = arg1;
void* c = (void*)arg2;
int32_t d = arg3;
void* e = arg4;
void* f = arg5;
uint32_t local_c = 0;
uint32_t local_10 = 0;
uint32_t local_14 = 0;
uint32_t local_18 = 0;
uint32_t local_1c = 0;
FUN_00107d1c();
if (a == 0) {
    a = (void*)&local_10;
}
if (b == 0) {
    b = (void*)&local_14;
}
void* p3 = c;
int32_t p4 = d;
if (!((arg2 != 0) && (d != 0))) {
    p3 = (void*)&local_18;
    p4 = 0;
}
if (e == 0) {
    e = (void*)&local_1c;
}
if (f == 0) {
    f = (void*)&local_c;
}
local_c = 0;
uint32_t t = FUN_00107ca4();
int32_t r = FUN_0010875c(a, t, b, p3, p4, e, f);
if (local_c != 0) {
    FUN_svc_23();
}
FUN_00107e14();
return r;
}
