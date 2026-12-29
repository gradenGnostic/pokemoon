// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00412af0(void *, void *, void *, void *);
void FUN_00412450(void *, void *, void *);
extern "C" void Auto_00417cd8(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4) __asm__("Auto_00417cd8");
extern "C" void Auto_00417cd8(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4) {
uint8_t local[20];
void *p = *(void **)((uint8_t *)arg0 + 0x20);
FUN_00412af0((void *)local, p, arg3, arg4);
FUN_00412450((void *)local, arg1, arg2);
}
