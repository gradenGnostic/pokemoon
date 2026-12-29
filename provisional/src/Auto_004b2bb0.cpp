// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_004B2C04;
void* FUN_00328d90(void* arg0);
extern "C" void* Auto_004b2bb0(void* arg0) __asm__("Auto_004b2bb0");
extern "C" void* Auto_004b2bb0(void* arg0) {
uint8_t* self = (uint8_t*)arg0 - 8;
uint8_t* v = (uint8_t*)PTR_004B2C04;
*(void**)self = v;
*(void**)(self + 8) = v + 0x24;
void* p = *(void**)(self + 0x978);
if (p != 0) {
    ((void (*)(void*))*(void**)((uint8_t*)(*(void**)p) + 4))(p);
}
p = *(void**)(self + 0x974);
if (p != 0) {
    ((void (*)(void*))*(void**)((uint8_t*)(*(void**)p) + 4))(p);
}
return FUN_00328d90(self);
}
