// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00479210(void*, uint16_t*);
extern "C" uint32_t Auto_0017d6c8(void* arg0, uint16_t* arg1) __asm__("Auto_0017d6c8");
extern "C" uint32_t Auto_0017d6c8(void* arg0, uint16_t* arg1) {
FUN_00479210(arg0, arg1);
((uint8_t*)arg0)[0x65] = 0;
return *(uint32_t*)((uint8_t*)arg0 + 4);
}
