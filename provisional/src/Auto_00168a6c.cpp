// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001076a8(void *);
void FUN_00107730(void *);
extern "C" void Auto_00168a6c(void* arg0) __asm__("Auto_00168a6c");
extern "C" void Auto_00168a6c(void* arg0) {
void *obj;
void **vt;
char *base;
char *list;
char *lock;

obj = arg0;
vt = *(void ***)obj;
((void (*)(void *))vt[4])(obj);
base = *(char **)((char *)obj + 4);
list = base + 0xF4;
lock = base + 0x124;
FUN_001076a8(lock);
*(void **)obj = *(void **)(list + 0x24);
*(void **)(list + 0x24) = obj;
*(unsigned int *)(list + 0x2c) = *(unsigned int *)(list + 0x2c) - 1;
FUN_00107730(lock);
}
