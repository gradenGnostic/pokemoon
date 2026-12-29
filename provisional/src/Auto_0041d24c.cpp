// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00333df8(void *, uint32_t);
void FUN_00333d1c(void *, uint32_t);
void FUN_00336910(void *, void *);
void FUN_003363e4(void *);
void FUN_003347b8(void *);
extern "C" void Auto_0041d24c(void* arg0, void* arg1) __asm__("Auto_0041d24c");
extern "C" void Auto_0041d24c(void* arg0, void* arg1) {
uint8_t *self = (uint8_t *)arg0;
void *p;
if (*(uint32_t *)(self + 0x54) == 0) {
    return;
}
p = *(void **)(self + 0x04);
FUN_00333df8(p, 0);
FUN_00333df8(p, 1);
FUN_00333df8(p, 2);
FUN_00333df8(p, 3);
FUN_00333d1c(p, 4);
FUN_00333d1c(p, 5);
FUN_00333d1c(p, 6);
FUN_00333d1c(p, 7);
FUN_00336910((void *)self, arg1);
FUN_003363e4((void *)self);
FUN_003347b8(*(void **)(self + 0x04));
return;
}
