// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* sub_002B97DC(void);
extern void sub_002B9E44(void* arg0, void* arg1);
extern void* sub_002C1E24(void);
extern void sub_002C1E78(void* arg0, void* arg1);
extern void sub_002B9E30(void* arg0, void* arg1);
extern "C" void Auto_002bc5c8(void* arg0, const void* arg1, const void* arg2) __asm__("Auto_002bc5c8");
extern "C" void Auto_002bc5c8(void* arg0, const void* arg1, const void* arg2) {
uint8_t* self = (uint8_t*)arg0;
const uint8_t* p2 = (const uint8_t*)arg1;
const uint8_t* p3 = (const uint8_t*)arg2;
if (self[0x0c] != 0) {
    uint8_t was_a2 = self[0xa2];
    self[0x0f] = 1;
    if (was_a2 != 0) {
        sub_002B9E44(sub_002B97DC(), self + 0x50);
        self[0xa2] = 0;
    }
    if (self[0x0d] != 0) {
        self[0x0d] = 0;
    }
}
*(uint32_t*)(self + 0x6c) = *(const uint32_t*)(p2 + 0);
self[0x70] = p2[4];
*(uint32_t*)(self + 0x74) = *(const uint32_t*)(p2 + 8);
*(uint32_t*)(self + 0x64) = *(const uint32_t*)(p3 + 0);
*(uint32_t*)(self + 0x68) = *(const uint32_t*)(p3 + 4);
self[0x5f] = p3[8];
self[0xa0] = 3;
self[0x0c] = 1;
sub_002C1E78(sub_002C1E24(), self + 0x44);
sub_002B9E30(sub_002B97DC(), self + 0x50);
self[0xa2] = 1;
}
