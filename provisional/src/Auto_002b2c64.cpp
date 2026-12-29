// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fun_002b2bf4(void*);
void fun_00108d58(void*);
extern "C" void* Auto_002b2c64(void* arg0) __asm__("Auto_002b2c64");
extern "C" void* Auto_002b2c64(void* arg0) {
uint8_t* p = (uint8_t*)arg0; if (*(p + 0x15) != 0) fun_002b2bf4(arg0); fun_00108d58(arg0); if (*(uint32_t*)p != 0) { /* svc #0x23 */ *(uint32_t*)p = 0; } return arg0;
}
