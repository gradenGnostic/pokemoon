// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00315ca4;
extern void* FUN_00315040(void* arg0);
extern void* FUN_0030181c(void* arg0);
extern void FUN_00357cd8(void* arg0);
extern "C" void Auto_00315c40(void* arg0, int32_t arg1) __asm__("Auto_00315c40");
extern "C" void Auto_00315c40(void* arg0, int32_t arg1) {
uint32_t i;
uint32_t count;
void* elem;
*(uint32_t*)arg0 = DAT_00315ca4;
i = 0;
count = *(uint32_t*)((uint8_t*)arg0 + 8);
if (count != 0) {
    do {
        elem = ((void**)*(void**)((uint8_t*)arg0 + 4))[i];
        if (elem != 0) {
            elem = FUN_00315040(elem);
            FUN_0030181c(elem);
        }
        i = i + 1;
        count = *(uint32_t*)((uint8_t*)arg0 + 8);
    } while (count > i);
}
FUN_00357cd8(*(void**)((uint8_t*)arg0 + 4));
FUN_0030181c(arg0);
return;
}
