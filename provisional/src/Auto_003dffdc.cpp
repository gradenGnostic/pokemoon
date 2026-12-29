// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00408300(void *arg0);
void FUN_00408644(void *arg0);
uint32_t FUN_0035f264(void *arg0);
extern "C" void Auto_003dffdc(void* arg0) __asm__("Auto_003dffdc");
extern "C" void Auto_003dffdc(void* arg0) {
void *obj;
if (*(uint8_t *)((uint8_t *)arg0 + 4) == 0) {
    return;
}
obj = *(void **)((uint8_t *)arg0 + 8);
if (obj != (void *)0) {
    (*(void (**)(void *))(*(void **)((uint8_t *)*(void **)obj + 0x10)))(obj);
    FUN_00408300((uint8_t *)arg0 + 0x10);
}
obj = *(void **)((uint8_t *)arg0 + 8);
if (obj == (void *)0) {
    return;
}
if (FUN_0035f264(*(void **)((uint8_t *)obj + 8)) != 0) {
    return;
}
obj = *(void **)((uint8_t *)arg0 + 8);
if (obj != (void *)0) {
    (*(void (**)(void *))(*(void **)((uint8_t *)*(void **)obj + 4)))(obj);
    *(void **)((uint8_t *)arg0 + 8) = (void *)0;
}
FUN_00408644((uint8_t *)arg0 + 0x10);
return;
}
