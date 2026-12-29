// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0034b6b8_target;
extern void *FUN_0034f104(void *p);
extern void *FUN_00348194(void *a, void *b, uint32_t c);
extern "C" void* Auto_0034b668(uint32_t arg0, void* arg1, uint32_t arg2) __asm__("Auto_0034b668");
extern "C" void* Auto_0034b668(uint32_t arg0, void* arg1, uint32_t arg2) {
DAT_0034b6b8_target = DAT_0034b6b8_target + 1;
void *obj = FUN_0034f104((void *)&DAT_0034b6b8_target);
uint8_t *vptr = *(uint8_t **)obj;
typedef void *(*mfn_t)(void *, uint32_t);
mfn_t mfn = *(mfn_t *)(vptr + 8);
void *r = mfn(obj, 16u);
if (r == (void *)0) {
    return (void *)0;
}
return FUN_00348194(r, arg1, arg2);
}
