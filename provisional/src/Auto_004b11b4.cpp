// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_325430(void*);
void* sub_32C308(void*);
extern "C" uint32_t Auto_004b11b4(void* arg0) __asm__("Auto_004b11b4");
extern "C" uint32_t Auto_004b11b4(void* arg0) {
uint8_t* p = (uint8_t*)sub_325430(arg0) - 0x2C; void** r1 = (void**)sub_32C308(p); void** r0 = (void**)r1[1]; void** vtable = (void**)*r0; return ((uint32_t (*)(void*, void*))vtable[4])(r0, r1);
}
