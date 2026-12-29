// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_002389c4(void *arg0);
void *f_00232050(void);
void f_00242d9c(void *arg0, uint16_t arg1, int32_t arg2);
int32_t f_0024310c(void *arg0, void *arg1);
void f_00242d80(void *arg0, int32_t arg1);
void f_0017944c(void *arg0, const char *arg1);
void f_001ca2ac(void *arg0, int32_t arg1);
void f_001e8150(void *arg0, int32_t arg1);
int32_t f_004843bc(void *arg0, int32_t arg1);
int32_t f_001a0ecc(void *arg0, void *arg1, void *arg2);
void f_00238b34(void *arg0);
extern uintptr_t g_0022b740;
extern uintptr_t g_0022b744;
extern "C" int32_t Auto_0022b5d8(uint8_t* arg0, void* arg1, int32_t arg2, const char* arg3, int32_t arg4) __asm__("Auto_0022b5d8");
extern "C" int32_t Auto_0022b5d8(uint8_t* arg0, void* arg1, int32_t arg2, const char* arg3, int32_t arg4) {
uint8_t buf[64];
void *spbuf = buf;
f_002389c4(spbuf);
void *tmp = f_00232050();
uint8_t *base = (uint8_t *)tmp;
if (base != 0) {
    base = *(uint8_t **)(base + 0x0c);
}
void *obj = (void *)(base + 0x50);
void **vptr = *(void ***)obj;
((void (*)(void *))vptr[2])(obj);
f_00242d9c(spbuf, *(uint16_t *)(arg0 + 0x20), 1);
if (f_0024310c(spbuf, arg1) == 0) {
    vptr = *(void ***)obj;
    ((void (*)(void *))vptr[3])(obj);
    f_00238b34(spbuf);
    return 0;
}
f_00242d80(spbuf, 0x15);
f_0017944c(spbuf, arg3);
f_001ca2ac(spbuf, arg4);
if (arg1 != 0) {
    f_001e8150(arg1, arg2);
}
*(void **)((uint8_t *)g_0022b744 + 0x50) = (void *)g_0022b740;
if ((*(uint8_t *)(arg0 + 0x34) != 0) && (f_004843bc(arg0, 0x10) != 0)) {
    vptr = *(void ***)obj;
    ((void (*)(void *))vptr[3])(obj);
    int32_t result = f_001a0ecc(arg0, arg1, spbuf);
    f_00238b34(spbuf);
    return result;
}
{
    int32_t result = f_001a0ecc(arg0, arg1, spbuf);
    vptr = *(void ***)obj;
    ((void (*)(void *))vptr[3])(obj);
    f_00238b34(spbuf);
    return result;
}
}
