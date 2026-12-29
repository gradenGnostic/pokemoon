// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00174bfc(void *arg0);
extern "C" void Auto_0035789c(void* arg0) __asm__("Auto_0035789c");
extern "C" void Auto_0035789c(void* arg0) {
uint8_t *obj = *(uint8_t **)((uint8_t *)arg0 + 0x1c);
*(int32_t *)(obj + 0x60) = -1;
FUN_00174bfc(obj);
obj = *(uint8_t **)((uint8_t *)arg0 + 0x1c);
void (*fn)(void *) = *(void (**)(void *))(*(uint8_t **)obj);
fn(obj);
}
