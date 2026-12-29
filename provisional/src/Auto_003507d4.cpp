// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00353390(void* arg0);
extern "C" void Auto_003507d4(void* arg0) __asm__("Auto_003507d4");
extern "C" void Auto_003507d4(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t idx = *(uint32_t*)(self + 8);
idx = idx & ~1u;
*(uint32_t*)(self + 8) = idx;
uint8_t* bank = self + idx * 4;
uint32_t count = *(uint32_t*)(bank + 0x0c);
uint32_t i = 0;
if (count != 0) {
    do {
        void** arr = *(void***)(bank + 0x14);
        FUN_00353390(arr[i]);
        arr = *(void***)(bank + 0x14);
        arr[i] = 0;
        i = i + 1;
        count = *(uint32_t*)(bank + 0x0c);
    } while (i < count);
}
*(uint32_t*)(bank + 0x0c) = 0;
}
