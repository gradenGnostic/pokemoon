// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_002b8c98(void*, int32_t);
extern "C" void Auto_002c204c(void* arg0, int32_t arg1) __asm__("Auto_002c204c");
extern "C" void Auto_002c204c(void* arg0, int32_t arg1) {
uint8_t* p = (uint8_t*)arg0;
void* arr = *(void**)(p + 0x1a8);
if (arr != 0) {
    int32_t count = *(int32_t*)((uint8_t*)arr + 8);
    int32_t i = 0;
    while (i < count) {
        uint8_t* item = p + 48 * i;
        if (*(int8_t*)(item + 0x10) != arg1) {
            *(int8_t*)(item + 0x10) = (int8_t)arg1;
            void* arr2 = *(void**)(p + 0x1a8);
            sub_002b8c98(arr2, i);
        }
        ++i;
    }
}
}
