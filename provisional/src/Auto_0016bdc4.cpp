// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0016921c(uint32_t);
extern "C" void* Auto_0016bdc4(void* arg0) __asm__("Auto_0016bdc4");
extern "C" void* Auto_0016bdc4(void* arg0) {
void* obj = arg0;
uint32_t* field = (uint32_t*)((uint8_t*)obj + 4);
FUN_0016921c(*field);
*field = 0;
return obj;
}
