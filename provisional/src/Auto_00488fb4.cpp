// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00487998(void* arg0);
extern uint32_t DAT_0048909C;
extern "C" uint32_t Auto_00488fb4(uint32_t* arg0, uint8_t* arg1) __asm__("Auto_00488fb4");
extern "C" uint32_t Auto_00488fb4(uint32_t* arg0, uint8_t* arg1) {
uint8_t* l_src;
uint8_t* l_dst;
uint32_t l_i;
l_src = (uint8_t*)FUN_00487998((void*)(uintptr_t)arg0[1]);
l_dst = arg1;
for (l_i = 0; l_i < 0x44; l_i++) {
    l_dst[l_i] = l_src[l_i];
}
{
    uint32_t* l_vtbl = (uint32_t*)(uintptr_t)arg0[0];
    uint32_t l_fn = l_vtbl[2];
    if (l_fn >= DAT_0048909C) {
        *(uint32_t*)(l_dst + 0x44) = *(uint32_t*)(l_src + 0x44);
        *(uint32_t*)(l_dst + 0x48) = *(uint32_t*)(l_src + 0x48);
    } else {
        *(uint32_t*)(l_dst + 0x44) = *(uint32_t*)(l_src + 0x08);
        *(uint32_t*)(l_dst + 0x48) = *(uint32_t*)(l_src + 0x0c);
    }
}
return 1;
}
