// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001f5f7c(void* arg0) __asm__("Auto_001f5f7c");
extern "C" void Auto_001f5f7c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* sub = self + 0x48;
(*(void (**)(void*))((uint8_t*)(*(void**)sub) + 8))(sub);
*(uint32_t*)(self + 0x70) = 0;
*(uint32_t*)(self + 0x74) = 0;
(*(void (**)(void*))((uint8_t*)(*(void**)sub) + 0x0c))(sub);
}
