// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002c67d4(void* arg0, uint32_t arg1);
void FUN_002a6074(void* arg0);
extern "C" void* Auto_0029e850(void* arg0) __asm__("Auto_0029e850");
extern "C" void* Auto_0029e850(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
if (*(p + 0x2c) != 0) {
    void* v = *(void**)p;
    *(p + 0x2c) = 0;
    FUN_002c67d4(arg0, 0);
    if (v != 0) {
        FUN_002a6074(v);
    }
}
if (*(p + 0x28) != 0) {
    FUN_002c67d4(arg0, (uint32_t)*(p + 0x28));
}
return arg0;
}
