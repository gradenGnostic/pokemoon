// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef void (*vfn_v_v)(void*);
extern "C" void Auto_002d7f78(void* arg0) __asm__("Auto_002d7f78");
extern "C" void Auto_002d7f78(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* obj;
obj = *(void**)(self + 0x68);
if (obj != 0) {
    (*(vfn_v_v*)((uint8_t*)(*(void**)obj) + 8))(obj);
    *(void**)(self + 0x68) = 0;
}
obj = *(void**)(self + 0x64);
if (obj != 0) {
    (*(vfn_v_v*)((uint8_t*)(*(void**)obj) + 8))(obj);
    *(void**)(self + 0x64) = 0;
}
obj = *(void**)(self + 0x60);
if (obj != 0) {
    (*(vfn_v_v*)((uint8_t*)(*(void**)obj) + 8))(obj);
    *(void**)(self + 0x60) = 0;
}
obj = *(void**)(self + 0x6C);
if (obj != 0) {
    (*(vfn_v_v*)((uint8_t*)(*(void**)obj) + 8))(obj);
    *(void**)(self + 0x6C) = 0;
}
}
