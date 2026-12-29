// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00268b68(void*);
extern "C" uint32_t Auto_0026833c(void* arg0) __asm__("Auto_0026833c");
extern "C" uint32_t Auto_0026833c(void* arg0) {
int32_t r1 = *(int32_t*)((uint8_t*)arg0 + 4);
if (r1 <= 0) {
 return 0xD8A0A064U;
}
return FUN_00268b68((void*)((uint8_t*)arg0 + 0x0C));
}
