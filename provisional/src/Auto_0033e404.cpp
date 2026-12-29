// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_0033e404(void* arg0, int32_t arg1, uint32_t arg2) __asm__("Auto_0033e404");
extern "C" int32_t Auto_0033e404(void* arg0, int32_t arg1, uint32_t arg2) {
uint32_t vptr = *(uint32_t*)arg0;
int32_t ok = ((int32_t (*)(void*))(uintptr_t)(*(uint32_t*)(uintptr_t)(vptr + 0x24)))(arg0);
if (ok == 0) {
    return 0;
}
uint32_t local0 = 0;
uint32_t local4 = ((uint32_t (*)(uint8_t*, uint32_t*, int32_t, uint32_t))(uintptr_t)0x0016B998U)((uint8_t*)arg0 + 12, &local0, arg1, arg2);
uint32_t r = ((uint32_t (*)(uint32_t*))(uintptr_t)0x0033E190U)(&local4);
((uint8_t*)arg0)[0x25] = (uint8_t)r;
if (r == 0) {
    return (int32_t)local0;
}
return 0;
}
