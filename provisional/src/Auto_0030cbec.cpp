// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00306d74(uint32_t arg0, uint32_t arg1, int32_t arg2, uint32_t arg3);
extern "C" uint32_t Auto_0030cbec(uint8_t* arg0) __asm__("Auto_0030cbec");
extern "C" uint32_t Auto_0030cbec(uint8_t* arg0) {
uint32_t ip = *(uint32_t*)(arg0 + 4);
if (ip == 0xFFFFFFFFu) {
    return 0;
}
FUN_00306d74(ip, *(uint32_t*)(arg0 + 0x0c), (int32_t)*(int8_t*)(arg0 + 0x1a), (uint32_t)*(uint8_t*)(arg0 + 0x18));
return 1;
}
