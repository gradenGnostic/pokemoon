// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00350a80(void* arg0);
void FUN_0030cb08(void* arg0);
extern "C" void* Auto_0030c398(void* arg0) __asm__("Auto_0030c398");
extern "C" void* Auto_0030c398(void* arg0) {
*(uint32_t*)((uint8_t*)arg0 + 4) = 0;
FUN_00350a80((void*)((uint8_t*)arg0 + 8));
FUN_0030cb08((void*)((uint8_t*)arg0 + 0x1c));
return (void*)((uint8_t*)arg0 + 0x38);
}
