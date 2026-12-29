// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00181594(void* arg0);
extern "C" uint32_t Auto_001ec3dc(void* arg0) __asm__("Auto_001ec3dc");
extern "C" uint32_t Auto_001ec3dc(void* arg0) {
uint8_t* obj=*(uint8_t**)((uint8_t*)arg0+24); ((void(*)(uint8_t*))(*(void***)obj)[2])(obj); FUN_00181594(arg0); return ((uint32_t(*)(uint8_t*))(*(void***)obj)[3])(obj);
}
