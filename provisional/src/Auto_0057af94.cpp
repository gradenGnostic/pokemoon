// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0057af94(void* arg0, void* arg1);
extern "C" void Auto_0057af94(void* arg0, void* arg1) __asm__("Auto_0057af94");
extern "C" void Auto_0057af94(void* arg0, void* arg1) {
if (arg1 == 0) return;
do {
    uint8_t* node = (uint8_t*)arg1;
    FUN_0057af94(arg0, *(void**)(node + 0xC));
    uint8_t* next = *(uint8_t**)(node + 8);
    *(void**)(node + 0xC) = *(void**)((uint8_t*)arg0 + 4);
    *(void**)((uint8_t*)arg0 + 4) = node;
    arg1 = next;
} while (arg1 != 0);
}
