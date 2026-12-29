// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_002389c4(void *arg0);
void *f_00232050(void);
void f_00242d9c(void *arg0, uint32_t arg1, uint32_t arg2);
int32_t f_0024310c(void *arg0, void *arg1);
void f_00242d80(void *arg0, uint32_t arg1);
void f_0021f000(void *arg0, int32_t arg1);
void f_00225554(void *arg0, int32_t arg1);
void f_0017944c(void *arg0, const char *arg1);
void f_001e8150(void *arg0, uint32_t arg1);
int32_t f_004843bc(void *arg0, uint32_t arg1);
int32_t f_001a0ecc(void *arg0, void *arg1, void *arg2);
void f_00238b34(void *arg0);
extern "C" uint32_t Auto_001fd43c(void* arg0, void* arg1, int32_t arg2, int32_t arg3, const char* arg4, uint32_t arg5) __asm__("Auto_001fd43c");
extern "C" uint32_t Auto_001fd43c(void* arg0, void* arg1, int32_t arg2, int32_t arg3, const char* arg4, uint32_t arg5) {
uint8_t stackObj[0x44];
f_002389c4((void *)stackObj);
void *tmp = f_00232050();
uint8_t *r4ptr;
if (tmp != (void *)0) {
    r4ptr = (uint8_t *)*(uintptr_t *)((uint8_t *)tmp + 0x0C);
} else {
    r4ptr = (uint8_t *)0;
}
r4ptr = r4ptr + 0x50;
(*(void (**)(void *))(*(uintptr_t *)r4ptr + 8))((void *)r4ptr);
f_00242d9c((void *)stackObj, (uint32_t)*(uint16_t *)((uint8_t *)arg0 + 0x20), 1u);
if (f_0024310c((void *)stackObj, arg1) == 0) {
    (*(void (**)(void *))(*(uintptr_t *)r4ptr + 12))((void *)r4ptr);
    f_00238b34((void *)stackObj);
    return 0u;
}
f_00242d80((void *)stackObj, 0xFu);
f_0021f000((void *)stackObj, arg2);
f_00225554((void *)stackObj, arg3);
f_0017944c((void *)stackObj, arg4);
if (arg1 != (void *)0) {
    f_001e8150(arg1, arg5);
}
*(uint32_t *)(*(uintptr_t *)((uintptr_t)0x001FD5B4u) + 0x38u) = *(uint32_t *)((uintptr_t)0x001FD5B0u);
if ((*(uint8_t *)((uint8_t *)arg0 + 0x34) != 0u) && (f_004843bc(arg0, 0x10u) != 0)) {
    (*(void (**)(void *))(*(uintptr_t *)r4ptr + 12))((void *)r4ptr);
    int32_t result = f_001a0ecc(arg0, arg1, (void *)stackObj);
    f_00238b34((void *)stackObj);
    return (uint32_t)result;
}
int32_t result2 = f_001a0ecc(arg0, arg1, (void *)stackObj);
(*(void (**)(void *))(*(uintptr_t *)r4ptr + 12))((void *)r4ptr);
f_00238b34((void *)stackObj);
return (uint32_t)result2;
}
