// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0021831c;
extern uint32_t DAT_00218324;
extern uint32_t DAT_00218328;
extern uint32_t DAT_0021832c;
void* FUN_00245188(void* arg0, uint32_t arg1);
extern "C" void* Auto_002182b4(void* arg0) __asm__("Auto_002182b4");
extern "C" void* Auto_002182b4(void* arg0) {
*(uint32_t*)arg0 = DAT_0021831c;
uint8_t* r = (uint8_t*)FUN_00245188((uint8_t*)arg0 + 4, 0);
*(uint32_t*)(r + 24) = 0;
*(uint8_t*)(r + 28) = 1;
*(uint32_t*)(r + 16) = DAT_00218324;
*(uint32_t*)(r + 20) = 0;
*(uint32_t*)r = DAT_00218328;
r = r + 32;
r = (uint8_t*)FUN_00245188(r, 0);
*(uint32_t*)(r + 24) = 0;
*(uint8_t*)(r + 28) = 1;
*(uint32_t*)(r + 16) = DAT_00218324;
*(uint32_t*)(r + 20) = 0;
*(uint32_t*)r = DAT_0021832c;
r = r - 36;
*(uint8_t*)(r + 68) = 0;
return (void*)r;
}
