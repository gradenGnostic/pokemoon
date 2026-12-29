// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00315b20;
extern void FUN_00357cd8(void* arg0);
extern "C" void* Auto_00315ac4(void* arg0) __asm__("Auto_00315ac4");
extern "C" void* Auto_00315ac4(void* arg0) {
uint8_t i;
uint8_t count;
void* elem;
*(uint32_t*)arg0 = DAT_00315b20;
i = 0;
count = *(uint8_t*)((uint8_t*)arg0 + 8);
if (count != 0) {
    do {
        elem = ((void**)*(void**)((uint8_t*)arg0 + 4))[i];
        if (elem != 0) {
            ((void (*)(void*))*(void**)((uint8_t*)*(void**)elem + 4))(elem);
        }
        i = (uint8_t)(i + 1);
        count = *(uint8_t*)((uint8_t*)arg0 + 8);
    } while (count > i);
}
FUN_00357cd8(*(void**)((uint8_t*)arg0 + 4));
return arg0;
}
