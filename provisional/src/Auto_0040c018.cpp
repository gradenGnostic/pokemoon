// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00286abc(void* arg0);
extern "C" void* Auto_0040c018(void* arg0) __asm__("Auto_0040c018");
extern "C" void* Auto_0040c018(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* result = (void*)0;
if (self[4] == 0) {
    result = FUN_00286abc((void*)0);
    if (result == (void*)0) {
        self[4] = 1;
    }
}
return result;
}
