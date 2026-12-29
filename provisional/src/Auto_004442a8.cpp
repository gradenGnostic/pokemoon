// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004442a8(void* arg0, uint32_t arg1) __asm__("Auto_004442a8");
extern "C" void Auto_004442a8(void* arg0, uint32_t arg1) {
for (uint32_t i = 0; i < 37; ++i) {
    void* obj = *(void**)((uint8_t*)arg0 + 8 + i * 4);
    void** vt = *(void***)obj;
    ((void(*)(void*, uint32_t))vt[4])(obj, (uint32_t)arg1);
}
void* last = *(void**)((uint8_t*)arg0 + 4);
void** vt = *(void***)last;
((void(*)(void*, uint32_t))vt[4])(last, (uint32_t)arg1);
}
