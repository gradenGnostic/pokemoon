// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" bool Auto_003f5fd4() __asm__("Auto_003f5fd4");
extern "C" bool Auto_003f5fd4() {
void *obj = *(void **)(*(uint32_t *)0x003F6000);
void **vt = *(void ***)obj;
int32_t res = ((int32_t (*)(void *))vt[6])(obj);
return res >= 0;
}
