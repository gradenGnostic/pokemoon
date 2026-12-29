// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_003a8670(uint32_t* arg0, uint32_t arg1) __asm__("Auto_003a8670");
extern "C" uint32_t Auto_003a8670(uint32_t* arg0, uint32_t arg1) {
uint32_t* o = arg0;
while (o[6] != 0) {
    uint32_t idx = o[5] % o[4];
    uint32_t* arr = (uint32_t*)o[3];
    if ((arr[idx * 7] & 0xffu) == arg1) return 1;
    o[6] -= 1;
    o[5] = (o[5] + 1) % o[4];
}
return 0;
}
