// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0030181c(void* arg0);
void FUN_00357cd8(void* arg0);
extern "C" void Auto_00369244(void* arg0) __asm__("Auto_00369244");
extern "C" void Auto_00369244(void* arg0) {
void** arr = *(void***)((uint8_t*)arg0 + 0x34);
if (arr != 0) {
    uint32_t count = *(uint32_t*)((uint8_t*)arg0 + 0x38);
    uint32_t i = 0;
    if (count != 0) {
        do {
            void* elem = arr[i];
            if (elem != 0) {
                FUN_0030181c(elem);
                arr = *(void***)((uint8_t*)arg0 + 0x34);
                arr[i] = 0;
            }
            i = i + 1;
            count = *(uint32_t*)((uint8_t*)arg0 + 0x38);
        } while (i < count);
        arr = *(void***)((uint8_t*)arg0 + 0x34);
    }
    if (arr != 0) {
        arr = *(void***)((uint8_t*)arg0 + 0x34);
        FUN_00357cd8(arr);
        *(void***)((uint8_t*)arg0 + 0x34) = 0;
    }
}
}
