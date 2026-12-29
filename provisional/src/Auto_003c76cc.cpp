// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003c780c(uint8_t* arg0);
extern uintptr_t PTR_003c7778;
extern "C" uint32_t Auto_003c76cc(uint8_t* arg0, void* arg1) __asm__("Auto_003c76cc");
extern "C" uint32_t Auto_003c76cc(uint8_t* arg0, void* arg1) {
if (arg1 == 0) return 0x40;
FUN_003c780c(arg0);
*(void**)(arg0 + 0x1478) = arg1;
{
    uint32_t (* const *vt)(void*) = *(uint32_t (* const **)(void*))arg1;
    if (vt[3](arg1) == 0) return 0x41;
    {
        uint32_t r = vt[1](arg1);
        *(uint8_t*)(PTR_003c7778 + (uintptr_t)arg0) = (uint8_t)r;
    }
}
*(uint32_t*)(arg0 + 0x0) = 0;
*(uint32_t*)(arg0 + 0x4) = 0;
*(uint32_t*)(arg0 + 0x8) = 0;
*(uint32_t*)(arg0 + 0xc) = 0;
*(uint32_t*)(arg0 + 0x1480) = 0x40;
*(uint32_t*)(arg0 + 0x1484) = 0x10000;
*(uint8_t*)(arg0 + 0x148f) = 0;
*(uint8_t*)(arg0 + 0x1491) = 0;
return 0;
}
