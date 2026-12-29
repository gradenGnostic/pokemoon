// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004a4418(uint8_t* arg0) __asm__("Auto_004a4418");
extern "C" void Auto_004a4418(uint8_t* arg0) {
uint8_t* base = arg0;
for (uint32_t i = 0; i < 14; ++i) {
    uint8_t* field = base + i * 216 + 0x114;
    void* obj = *(void**)field;
    uint32_t ret = ((uint32_t(*)(void*))*(void**)((uint8_t*)obj + 0xc))(field);
    if (ret == 0) return;
}
((void(*)(void*))0x4a548c)(base);
}
