// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00429514(void* arg0) __asm__("Auto_00429514");
extern "C" void Auto_00429514(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* obj;
obj = *(void**)(self + 0x30);
if (obj != 0) {
    (*(void (**)(void*))(*(uint8_t**)obj + 8))(obj);
    *(void**)(self + 0x30) = (void*)0;
}
obj = *(void**)(self + 0x2C);
if (obj != 0) {
    (*(void (**)(void*))(*(uint8_t**)obj + 8))(obj);
    *(void**)(self + 0x2C) = (void*)0;
}
obj = *(void**)(self + 0x28);
if (obj != 0) {
    (*(void (**)(void*))(*(uint8_t**)obj + 8))(obj);
    *(void**)(self + 0x28) = (void*)0;
}
}
