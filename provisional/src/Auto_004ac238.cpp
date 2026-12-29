// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00325430(void* arg0);
void* FUN_003276fc(void* arg0);
extern "C" uint32_t Auto_004ac238(void* arg0) __asm__("Auto_004ac238");
extern "C" uint32_t Auto_004ac238(void* arg0) {
uint8_t* v1 = (uint8_t*)FUN_003276fc((uint8_t*)FUN_00325430(arg0) - 0x7c);
uint8_t* obj = *(uint8_t**)(v1 + 4);
uint8_t* vt = *(uint8_t**)obj;
uint32_t (*fn)(uint8_t*, uint8_t*) = (uint32_t (*)(uint8_t*, uint8_t*))*(void**)(vt + 0x10);
return fn(obj, v1);
}
