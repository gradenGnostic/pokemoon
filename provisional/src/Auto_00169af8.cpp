// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001076a8(void *);
void FUN_00107730(void *);
extern "C" void Auto_00169af8(void* arg0) __asm__("Auto_00169af8");
extern "C" void Auto_00169af8(void* arg0) {
void *obj;
void **vt;
char *base;
char *lock;

obj = arg0;
vt = *(void ***)obj;
((void (*)(void *))vt[13])(obj);
base = *(char **)0x00169B44;
lock = base + 0x30;
FUN_001076a8(lock);
*(void **)obj = *(void **)(base + 0x24);
*(void **)(base + 0x24) = obj;
*(unsigned int *)(base + 0x2c) = *(unsigned int *)(base + 0x2c) - 1;
FUN_00107730(lock);
}
