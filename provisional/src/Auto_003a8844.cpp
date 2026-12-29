// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_003a84c8(void* arg0, void* arg1);
extern "C" uint32_t Auto_003a8844(void* arg0, uint32_t arg1) __asm__("Auto_003a8844");
extern "C" uint32_t Auto_003a8844(void* arg0, uint32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
uint32_t count = *(uint32_t*)(self + 0x28);
if (count == 0) {
    return 0;
}
uint8_t tmp[28];
*(uint32_t*)(tmp + 4) = 0;
*(uint8_t*)(tmp + 0x18) = 1;
*(uint32_t*)(tmp + 0x14) = 0;
*(uint32_t*)(tmp + 8) = 0;
*(uint32_t*)(tmp + 0xc) = 0;
*(uint32_t*)(tmp + 0x10) = 0;
*(uint8_t*)(tmp + 0x19) = 0;
*(uint8_t*)(tmp + 0) = 6;
*(uint32_t*)(tmp + 0xc) = arg1;
*(uint32_t*)(tmp + 4) = *(uint32_t*)(self + 0x24);
f_003a84c8(self, tmp);
*(uint32_t*)(self + 0x20) = *(uint32_t*)(self + 0x24);
*(uint32_t*)(self + 0x3c + count * 4) = 0;
count = count - 1;
*(uint32_t*)(self + 0x28) = count;
uint32_t top = *(uint32_t*)(self + 0x3c + count * 4);
*(uint32_t*)(self + 0x24) = top;
return top;
}
