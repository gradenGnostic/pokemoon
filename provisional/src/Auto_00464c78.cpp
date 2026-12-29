// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00464c78(void* arg0) __asm__("Auto_00464c78");
extern "C" uint32_t Auto_00464c78(void* arg0) {
uint32_t* obj = *(uint32_t**)((uint8_t*)arg0 + 0x2190);
if (obj == 0) return 0;
uint32_t* vtbl = (uint32_t*)*obj;
uint32_t (*fn)(void*) = (uint32_t (*)(void*))vtbl[12];
return fn(obj);
}
