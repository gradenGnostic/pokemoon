// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00398008(void* arg0) __asm__("Auto_00398008");
extern "C" void Auto_00398008(void* arg0) {
uint8_t* obj = *(uint8_t**)((uint8_t*)arg0 + 0x30);
if (obj != 0) {
    void (*fn)(void*) = *(void (**)(void*))(*(uint8_t**)obj + 8);
    fn((void*)obj);
    *(uint32_t*)((uint8_t*)arg0 + 0x30) = 0;
}
return;
}
