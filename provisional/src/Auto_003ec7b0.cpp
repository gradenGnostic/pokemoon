// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003ec7b0(void* arg0) __asm__("Auto_003ec7b0");
extern "C" void Auto_003ec7b0(void* arg0) {
uint32_t i;
for (i = 0; i < 2; i++) {
    void** arr = *(void***)((uint8_t*)arg0 + 0x18);
    void* obj = arr[i];
    void** vt = *(void***)obj;
    ((void (*)(void*))vt[2])(obj);
    arr = *(void***)((uint8_t*)arg0 + 0x18);
    obj = arr[i];
    if (obj != 0) {
        vt = *(void***)obj;
        ((void (*)(void*))vt[1])(obj);
        arr = *(void***)((uint8_t*)arg0 + 0x18);
        arr[i] = 0;
    }
}
for (i = 0; i < 5; i++) {
    void** arr = *(void***)((uint8_t*)arg0 + 0x20);
    void* obj = arr[i];
    if (obj != 0) {
        void** vt = *(void***)obj;
        ((void (*)(void*))vt[1])(obj);
        arr = *(void***)((uint8_t*)arg0 + 0x20);
        arr[i] = 0;
    }
}
for (i = 0; i < 2; i++) {
    void** arr = *(void***)((uint8_t*)arg0 + 0x1c);
    void* obj = arr[i];
    if (obj != 0) {
        void** vt = *(void***)obj;
        ((void (*)(void*))vt[1])(obj);
        arr = *(void***)((uint8_t*)arg0 + 0x1c);
        arr[i] = 0;
    }
}
*(uint32_t*)((uint8_t*)arg0 + 0x28) = 0xFFFFFFFFu;
*(uint32_t*)((uint8_t*)arg0 + 0x2c) = 0xFFFFFFFFu;
}
