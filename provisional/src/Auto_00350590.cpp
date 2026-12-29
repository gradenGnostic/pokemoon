// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_literal_003505EC;
extern void* FUN_0030181c(void*);
extern "C" void* Auto_00350590(void* arg0) __asm__("Auto_00350590");
extern "C" void* Auto_00350590(void* arg0) {
uint8_t* l_this = (uint8_t*)arg0;
uint8_t* l_ptr;
*(uint32_t*)l_this = g_literal_003505EC;
l_ptr = *(uint8_t**)(l_this + 4);
if (l_ptr != 0) {
    uint32_t l_vptr = *(uint32_t*)l_ptr;
    ((void (*)(void*))*(uint32_t*)(l_vptr + 4))((void*)l_ptr);
    *(uint8_t**)(l_this + 4) = 0;
}
l_ptr = *(uint8_t**)(l_this + 8);
if (l_ptr != 0) {
    uint32_t l_vptr = *(uint32_t*)l_ptr;
    ((void (*)(void*))*(uint32_t*)(l_vptr + 4))((void*)l_ptr);
    *(uint8_t**)(l_this + 8) = 0;
}
return FUN_0030181c((void*)l_this);
}
