// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00463914(void*);
extern uint32_t FUN_00463958(void*, uint32_t);
extern "C" uint32_t Auto_00463fb8(void* arg0) __asm__("Auto_00463fb8");
extern "C" uint32_t Auto_00463fb8(void* arg0) {
FUN_00463914(arg0);
return FUN_00463958(arg0, 24);
}
