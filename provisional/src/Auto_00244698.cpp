// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002446ec;
extern uint32_t DAT_002446f0;
void* FUN_00236f28(void* arg0);
extern "C" void* Auto_00244698(void* arg0) __asm__("Auto_00244698");
extern "C" void* Auto_00244698(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
uint8_t* q;
*(uint32_t*)p = DAT_002446ec;
*(p + 4) = 0;
q = (uint8_t*)FUN_00236f28((void*)(p + 0x28));
q = q - 0x28;
*(uint32_t*)q = DAT_002446f0;
*(uint32_t*)(q + 0x0c) = 0;
*(uint32_t*)(q + 0x10) = 0;
*(uint16_t*)(q + 0x14) = 0;
*(uint16_t*)(q + 0x16) = 0;
*(uint32_t*)(q + 0x18) = 1;
*(uint32_t*)(q + 0x1c) = 0;
*(uint32_t*)(q + 0x20) = 0x200;
*(uint32_t*)(q + 0x24) = 0;
*(uint32_t*)(q + 8) = 0;
return (void*)q;
}
