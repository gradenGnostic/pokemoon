// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint16_t g_localZukanStaticTable[];
extern "C" bool Auto_0042a538(uint32_t arg0, int32_t arg1) __asm__("_ZN8PokeTool10ExtendData23IsExistLocalZukanStaticEjNS0_9LocalAreaE");
extern "C" bool Auto_0042a538(uint32_t arg0, int32_t arg1) {
if (arg1 == 1 && arg0 < 0x324u) {
    return g_localZukanStaticTable[arg0] != 0;
}
return false;
}
