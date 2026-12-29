// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00173fec;
extern "C" uint32_t Auto_00173f38(void* arg0, void* arg1) __asm__("Auto_00173f38");
extern "C" uint32_t Auto_00173f38(void* arg0, void* arg1) {
uint8_t* s = (uint8_t*)arg0;
uint16_t* start = *(uint16_t**)s;
uint16_t* endp = *(uint16_t**)(s + 4);
uint16_t* cur = *(uint16_t**)(s + 8);
uint32_t len = 0u;
*(int32_t*)arg1 = (int32_t)(endp - start);
*(uint16_t**)((uint8_t*)arg1 + 4) = start;
*(uint16_t**)s = cur;
while (cur[len] != 0x2Fu) {
    if (cur[len] == 0u) {
        uint16_t* p = cur + len;
        *(uint16_t**)(s + 4) = p;
        *(uint8_t*)(s + 0x0Cu) = 1u;
        *(uint16_t**)(s + 8) = p;
        return 0u;
    }
    len++;
}
if (len >= 0x100u) { return DAT_00173fec; }
{
    uint16_t* slash = cur + len;
    uint16_t* p;
    *(uint16_t**)(s + 4) = slash;
    *(uint16_t**)(s + 8) = slash + 1;
    if (slash[1] == 0x2Fu) {
        p = *(uint16_t**)(s + 8);
        do {
            p++;
            *(uint16_t**)(s + 8) = p;
        } while (*p == 0x2Fu);
    }
}
if (**(uint16_t**)(s + 8) == 0u) {
    *(uint8_t*)(s + 0x0Cu) = 1u;
}
return 0u;
}
