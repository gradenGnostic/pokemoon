// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002a6510(void* arg0, float arg1) __asm__("Auto_002a6510");
extern "C" void Auto_002a6510(void* arg0, float arg1) {
void* sentinel1 = (uint8_t*)arg0 + 8;
void** cur = *(void***)sentinel1;
while (cur != (void**)sentinel1) {
    void* obj = (uint8_t*)cur - 4;
    void* vt = *(void**)obj;
    ((void (*)(void*))(*(void**)((uint8_t*)vt + 0x14)))(obj);
    vt = *(void**)obj;
    ((void (*)(void*, float))(*(void**)((uint8_t*)vt + 0x0c)))(obj, arg1);
    cur = *(void***)cur;
}
void* sentinel2 = (uint8_t*)arg0 + 0x2c;
cur = *(void***)sentinel2;
while (cur != (void**)sentinel2) {
    void* obj = *(void**)((uint8_t*)cur + 8);
    void* vt = *(void**)obj;
    ((void (*)(void*, float))(*(void**)((uint8_t*)vt + 0x2c)))(obj, arg1);
    cur = *(void***)cur;
}
}
