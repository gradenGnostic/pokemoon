// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002fe6f4(void);
void* FUN_0010190c(uint8_t*, void*, uint32_t);
extern "C" void* Auto_001006d4(uint8_t* arg0) __asm__("Auto_001006d4");
extern "C" void* Auto_001006d4(uint8_t* arg0) {
void* _e = FUN_002fe6f4(); uint32_t _old = *(uint32_t*)_e; void* _r = FUN_0010190c(arg0, 0, 10); *(uint32_t*)_e = _old; return _r;
}
