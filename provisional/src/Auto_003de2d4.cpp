// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t PTR_003de368;
void FUN_0058b0cc(void* arg0);
void FUN_00190d74(void* arg0);
void FUN_0017a54c(void* arg0);
extern "C" void Auto_003de2d4(void* arg0) __asm__("Auto_003de2d4");
extern "C" void Auto_003de2d4(void* arg0) {
*(uint32_t*)arg0 = PTR_003de368;
FUN_0058b0cc((uint8_t*)arg0 + 4);
{
    uint8_t* s = (uint8_t*)arg0 + 4;
    if (*(uint32_t*)(s + 0x10) != 0) {
        uint8_t* node;
        FUN_0058b0cc(s);
        node = *(uint8_t**)(s + 0x10);
        *(uint32_t*)node = *(uint32_t*)(s + 4);
        *(uint8_t**)(s + 4) = node;
        while (*(uint8_t**)s != 0) {
            uint8_t* cur = *(uint8_t**)s;
            *(uint8_t**)s = *(uint8_t**)cur;
            FUN_00190d74(*(void**)((uint8_t*)cur + 8));
            FUN_00190d74(cur);
        }
        *(uint32_t*)(s + 4) = 0;
        *(uint32_t*)(s + 8) = 0;
        *(uint32_t*)(s + 0x0c) = 0;
    }
}
FUN_0017a54c(arg0);
return;
}
