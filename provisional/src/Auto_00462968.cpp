// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00462968(void* arg0) __asm__("Auto_00462968");
extern "C" void Auto_00462968(void* arg0) {
uint32_t obj = *(const uint32_t*)((const uint8_t*)arg0 + 0x20);
if (obj != 0) {
    uint32_t vt = *(const uint32_t*)obj;
    uint32_t fn = *(const uint32_t*)vt;
    ((void(*)(void*))fn)((void*)obj);
}
*((uint8_t*)arg0 + 0x10) = 1;
}
