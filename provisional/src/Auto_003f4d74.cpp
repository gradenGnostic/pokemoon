// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_003f4d74(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003f4d74");
extern "C" void* Auto_003f4d74(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
uint32_t i = 0;
uint32_t count = *(uint32_t*)(self + 0x9c);
while (i < count) {
    uint8_t** arr = *(uint8_t***)(self + 0x8c);
    uint8_t* a = arr[i];
    if (a != 0) {
        uint8_t* b = *(uint8_t**)a;
        uint8_t* obj = *(uint8_t**)b;
        if (obj != 0) {
            uint8_t* a2 = (*(uint8_t***)(self + 0x8c))[i];
            uint8_t* obj2 = *(uint8_t**)(*(uint8_t**)a2);
            uint32_t lo = *(uint32_t*)(obj2 + 8);
            uint32_t hi = *(uint32_t*)(obj2 + 12);
            if (((lo ^ arg2) | (hi ^ arg3)) == 0) {
                uint8_t* a3 = (*(uint8_t***)(self + 0x8c))[i];
                return *(void**)(*(uint8_t**)a3);
            }
        }
    }
    i++;
}
return (void*)0;
}
