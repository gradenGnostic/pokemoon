// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0047555c(uint8_t*, uint32_t*);
extern "C" uint32_t Auto_00496c70(void* arg0) __asm__("Auto_00496c70");
extern "C" uint32_t Auto_00496c70(void* arg0) {
void** vt = *(void***)arg0;
uint32_t r = ((uint32_t(*)(void*))vt[9])(arg0);
if (r != 0u) {
    uint32_t local[2];
    local[0] = 0u;
    local[1] = 0u;
    int32_t rc = FUN_0047555c((uint8_t*)arg0 + 0xc, local);
    if (rc >= 0) return local[0];
    return 0u;
}
return 0u;
}
