// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *DAT_00279e74;
uint32_t FUN_00170b7c(void *arg0);
extern "C" uint32_t Auto_00279e68() __asm__("Auto_00279e68");
extern "C" uint32_t Auto_00279e68() {
void *v = *(void **)(DAT_00279e74 + 8);
return FUN_00170b7c(v);
}
