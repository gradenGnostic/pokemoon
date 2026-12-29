// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *DAT_001D0AD4;
extern uint32_t FUN_001e08ec(void *arg0, void *arg1);
extern "C" uint32_t Auto_001d0acc(uint32_t arg0, void* arg1) __asm__("Auto_001d0acc");
extern "C" uint32_t Auto_001d0acc(uint32_t arg0, void* arg1) {
return FUN_001e08ec(DAT_001D0AD4, arg1);
}
