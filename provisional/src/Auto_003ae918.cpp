// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0035f110(void*);
void* sub_0035f120(void*);
void* sub_003ae944(void*);
void* sub_0035eb44(uint32_t);
extern "C" void* Auto_003ae918(void* arg0) __asm__("Auto_003ae918");
extern "C" void* Auto_003ae918(void* arg0) {
sub_0035f110(*(void**)((uint8_t*)arg0 + 8));
void* r0 = sub_0035f120(*(void**)((uint8_t*)arg0 + 8));
sub_003ae944(r0);
return sub_0035eb44(0x10);
}
