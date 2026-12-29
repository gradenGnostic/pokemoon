// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_0015e334;
extern uint8_t* DAT_0015e338;
extern uint16_t* DAT_0015e33c;
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_003bfb9c(uint32_t arg0);
void* FUN_00356304(void* arg0, void* arg1, uint32_t arg2, void* arg3, uint32_t arg4);
extern "C" void Auto_0015e240(void* arg0, uint32_t arg1) __asm__("Auto_0015e240");
extern "C" void Auto_0015e240(void* arg0, uint32_t arg1) {
uint32_t bits = arg1;
uint32_t i = 0;
*(uint32_t*)(DAT_0015e334 + 0) = arg1;
*(void**)(DAT_0015e334 + 4) = arg0;
if (bits == 0) {
    return;
}
while (bits != 0) {
    uint8_t* entry = DAT_0015e338 + i * 16u;
    if ((bits & 1u) != 0) {
        uint16_t v = *(uint16_t*)(DAT_0015e33c + i * 2u);
        *(uint16_t*)(entry + 8) = v;
        *(uint32_t*)(entry + 0) = 0;
        *(uint32_t*)(entry + 4) = 0;
        {
            void* obj = *(void**)(entry + 0x0c);
            if (obj != 0) {
                void** vtbl = *(void***)obj;
                ((void (*)(void*))vtbl[1])(obj);
            }
        }
        {
            void* mem = FUN_00105500(0x30u, arg0);
            void* res = 0;
            if (mem != 0) {
                void* t = FUN_003bfb9c(0x0au);
                res = FUN_00356304(mem, t, (uint32_t)v, arg0, 1u);
            }
            *(void**)(entry + 0x0c) = res;
        }
    } else {
        *(uint16_t*)(entry + 8) = 0;
        *(uint32_t*)(entry + 0) = 0;
        *(uint32_t*)(entry + 4) = 0;
        *(void**)(entry + 0x0c) = 0;
    }
    bits >>= 1;
    i++;
}
return;
}
