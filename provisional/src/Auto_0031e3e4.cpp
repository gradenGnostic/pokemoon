// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t PTR_0031e440;
extern void FUN_00357cd8(void* arg0);
extern "C" void* Auto_0031e3e4(void* arg0) __asm__("Auto_0031e3e4");
extern "C" void* Auto_0031e3e4(void* arg0) {
uint32_t i;
uint8_t count;
uint8_t* arr;
uint8_t* elem;
void* vptr;
*(uint32_t*)((uint8_t*)arg0) = PTR_0031e440;
count = *((uint8_t*)arg0 + 8);
if (count != 0) {
    i = 0;
    do {
        arr = *(uint8_t**)((uint8_t*)arg0 + 4);
        elem = *(uint8_t**)(arr + i * 4);
        if (elem != 0) {
            vptr = *(void**)elem;
            ((void (*)(void*))*(void**)((uint8_t*)vptr + 4))(elem);
        }
        count = *((uint8_t*)arg0 + 8);
        i = i + 1;
    } while (count > i);
}
FUN_00357cd8(*(void**)((uint8_t*)arg0 + 4));
return arg0;
}
