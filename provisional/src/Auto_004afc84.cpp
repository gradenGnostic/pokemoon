// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00483fb0(uint8_t* arg0);
uint8_t* FUN_00357708(void);
int32_t FUN_003fb084(uint8_t* arg0, uint8_t* arg1, int32_t arg2);
extern "C" void Auto_004afc84(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_004afc84");
extern "C" void Auto_004afc84(uint8_t* arg0, uint8_t* arg1) {
uint8_t* base = (uint8_t*)arg0 - 0x18;
uint32_t i = 0;
uint32_t count = (uint32_t)(((int32_t)*(uint32_t*)((uint8_t*)arg1 + 4) - (int32_t)*(uint32_t*)((uint8_t*)arg1 + 0)) / 12);
if (count != 0) {
    do {
        FUN_00483fb0((uint8_t*)(uintptr_t)(*(uint32_t*)((uint8_t*)arg1 + 0) + i * 12));
        i = i + 1;
        count = (uint32_t)(((int32_t)*(uint32_t*)((uint8_t*)arg1 + 4) - (int32_t)*(uint32_t*)((uint8_t*)arg1 + 0)) / 12);
    } while (i < count);
}
uint32_t begin2 = *(uint32_t*)(base + 0x34);
uint32_t end2 = *(uint32_t*)(base + 0x38);
int32_t count2 = (int32_t)((int32_t)end2 - (int32_t)begin2) >> 3;
if (count2 == 0) {
    *(uint32_t*)(base + 0x14) = 2;
} else {
    uint8_t* p = FUN_00357708();
    uint32_t v = *(uint32_t*)(p + 0x1a0);
    if (v == 0) {
        *(uint32_t*)(base + 0x14) = 3;
    } else if (FUN_003fb084((uint8_t*)(uintptr_t)v, base + 0x34, 2) == 0) {
        *(uint32_t*)(base + 0x14) = 3;
    }
}
}
