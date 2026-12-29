// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t PTR_00545D9C;
extern uint32_t PTR_00545DA0;
extern uint32_t PTR_00545DA4;
extern uint32_t PTR_00545DA8;
uint8_t* FUN_00190d98(uint32_t arg0);
uint8_t* FUN_00190d9c(uint32_t arg0);
void FUN_00100050(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_00545cdc(uint8_t* arg0) __asm__("Auto_00545cdc");
extern "C" void Auto_00545cdc(uint8_t* arg0) {
uint32_t* g = (uint32_t*)(uintptr_t)PTR_00545D9C;
uint32_t count = *g;
if (count == 0xFFFFFFFFu) {
    uint8_t* p = FUN_00190d98(0xFFFFFFF4u);
    if (p != 0) {
        *(uint32_t*)p = 0x14;
        *(uint32_t*)(p + 4) = 0xFFFFFFFFu;
        FUN_00100050(p + 8, PTR_00545DA0, 0x14, 0xFFFFFFFFu);
    }
}
{
    uint32_t n = *g;
    uint8_t* arr = FUN_00190d9c(n * 20);
    *(uint32_t*)(arg0 + 8) = (uint32_t)(uintptr_t)arr;
    if (n != 0) {
        uint32_t i = 0;
        do {
            uint8_t* entry = arr + i * 20;
            if (entry != 0) {
                *(uint32_t*)entry = PTR_00545DA4;
                *(uint32_t*)(entry + 4) = *(uint32_t*)(arg0 + 0x24);
                *(uint8_t*)(entry + 8) = *(uint8_t*)(arg0 + 0x28);
                *(uint32_t*)(entry + 0x0c) = *(uint32_t*)(arg0 + 0x2c);
                *(uint8_t*)(entry + 0x10) = *(uint8_t*)(arg0 + 0x30);
                *(uint32_t*)entry = PTR_00545DA8;
            }
            i = i + 1;
            n = *g;
        } while (i < n);
    }
}
}
