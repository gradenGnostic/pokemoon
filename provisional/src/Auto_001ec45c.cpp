// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001816a0(void *arg0, uint8_t *arg1, uint32_t *arg2, uint32_t arg3);
extern "C" void Auto_001ec45c(void* arg0, uint8_t* arg1, uint32_t* arg2, uint32_t arg3) __asm__("Auto_001ec45c");
extern "C" void Auto_001ec45c(void* arg0, uint8_t* arg1, uint32_t* arg2, uint32_t arg3) {
uint8_t *obj;
uint32_t tmp;
obj = *(uint8_t **)(arg1 + 0x18);
(*(void (**)(void *))(*(uint8_t **)obj + 8))(obj);
tmp = *arg2;
FUN_001816a0(arg0, arg1, &tmp, arg3);
(*(void (**)(void *))(*(uint8_t **)obj + 0xC))(obj);
}
