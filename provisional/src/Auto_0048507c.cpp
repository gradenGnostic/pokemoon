// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0026f098(void* arg0, void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_0048507c(void* arg0, uint32_t arg1) __asm__("Auto_0048507c");
extern "C" uint32_t Auto_0048507c(void* arg0, uint32_t arg1) {
uint32_t l0;
uint8_t* l1;
if (*(uint8_t*)((uint8_t*)arg0 + 4) == 0) {
    return 0;
}
l1 = (uint8_t*)*(void**)arg0;
if (*(uint8_t*)(l1 + 0x44) != 0) {
    return 0;
}
if (FUN_0026f098((void*)&l0, (void*)l1, arg1) == 0) {
    return 0;
}
return l0;
}
