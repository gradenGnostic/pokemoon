// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_005181b8(void* arg0, uint32_t* arg1, uint32_t arg2);
extern "C" uint32_t Auto_0035a1b8(void* arg0, uint32_t arg1) __asm__("Auto_0035a1b8");
extern "C" uint32_t Auto_0035a1b8(void* arg0, uint32_t arg1) {
uint32_t local;
uint8_t* self = (uint8_t*)arg0;
if (*(uint32_t*)(self + 0x48) == 0) {
    return 0;
}
uint32_t r = FUN_005181b8((void*)(self + 4), &local, arg1);
if (r == 0xC) {
    do {
        r = FUN_005181b8((void*)(self + 4), &local, 0xFFFFFFFEu);
    } while (r == 0xC);
}
return local;
}
