// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_001E77CC;
extern "C" void Auto_001e7790(void* arg0) __asm__("Auto_001e7790");
extern "C" void Auto_001e7790(void* arg0) {
uint8_t* g = (uint8_t*)&DAT_001E77CC;
void* obj = *(void**)g;
(*(void (**)(void*))((uint8_t*)(*(void**)obj) + 8))(g);
*(int32_t*)((uint8_t*)arg0 + 0x24) = *(int32_t*)((uint8_t*)arg0 + 0x24) - 1;
obj = *(void**)g;
(*(void (**)(void*))((uint8_t*)(*(void**)obj) + 0x0c))(g);
}
