// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0047f3dc(void* arg0, void* arg1);
void FUN_002feaa8(void* arg0);
extern "C" void Auto_001e7364(void* arg0) __asm__("Auto_001e7364");
extern "C" void Auto_001e7364(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
void* field = *(void**)(base + 0x38);
if (field != 0) {
    void* tmp[3];
    tmp[0] = 0;
    tmp[1] = 0;
    tmp[2] = 0;
    FUN_0047f3dc(field, (void*)tmp);
    uint8_t* begin = (uint8_t*)tmp[0];
    if (begin != 0) {
        uint8_t* block = begin - 8;
        void (*fn)(void*) = *(void (**)(void*))block;
        if (fn != 0) {
            fn((void*)block);
        } else {
            FUN_002feaa8((void*)block);
        }
    }
}
field = *(void**)(base + 0x3c);
if (field != 0) {
    void* tmp[3];
    tmp[0] = 0;
    tmp[1] = 0;
    tmp[2] = 0;
    FUN_0047f3dc(field, (void*)tmp);
    uint8_t* begin = (uint8_t*)tmp[0];
    if (begin != 0) {
        uint8_t* block = begin - 8;
        void (*fn)(void*) = *(void (**)(void*))block;
        if (fn != 0) {
            fn((void*)block);
        } else {
            FUN_002feaa8((void*)block);
        }
    }
}
}
