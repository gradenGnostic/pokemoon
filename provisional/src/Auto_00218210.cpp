// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00554ec4(void*, int32_t, void*);
extern "C" void Auto_00218210(void* arg0, int32_t arg1, void* arg2) __asm__("Auto_00218210");
extern "C" void Auto_00218210(void* arg0, int32_t arg1, void* arg2) {
void* old = *(void**)arg2;
uint8_t buf[8];
*(void**)(buf + 4) = old;
FUN_00554ec4(buf, arg1, buf + 4);
void* neu = *(void**)buf;
*(void**)arg2 = neu;
int32_t* rc = (int32_t*)((uint8_t*)old + 4);
if (__sync_fetch_and_sub(rc, 1) == 1) {
uint8_t b = *((uint8_t*)old + 8);
if (b == 0) {
*((uint8_t*)old + 8) = 1;
void (**vt)(void*) = *(void (***)(void*))old;
vt[1](old);
}
}
*(void**)arg0 = *(void**)arg2;
}
