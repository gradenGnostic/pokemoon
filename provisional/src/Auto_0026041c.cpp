// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00250a8c(void* arg0, uint32_t arg1);
int32_t FUN_002606dc(void* arg0, void* arg1);
void FUN_00250b24(void* arg0);
void FUN_00261274(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern uint8_t g_unk_2604c0[];
extern uint8_t g_unk_2604c4[];
extern "C" uint32_t Auto_0026041c(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_0026041c");
extern "C" uint32_t Auto_0026041c(uint8_t* arg0, uint8_t* arg1) {
uint8_t local_obj[20];
int32_t r7;
FUN_00250a8c((void*)local_obj, *(uint32_t*)(arg0 + 4));
*(void**)local_obj = (void*)g_unk_2604c0;
r7 = (int32_t)FUN_002606dc((void*)local_obj, (void*)g_unk_2604c4);
if (r7 >= 0) {
    int32_t i;
    for (i = 0; i < 16; i++) {
        uint8_t* src = g_unk_2604c4 + i * 40;
        uint8_t* dst = arg1 + i * 40;
        uint16_t h = *(uint16_t*)(src + 0x20);
        *(uint16_t*)(dst + 0x24) = h;
        {
            int32_t j;
            for (j = 0; j < 6; j++) {
                *(uint32_t*)(dst + 0x0C + (j * 4)) = *(uint32_t*)(src + 0x08 + (j * 4));
            }
        }
        *(uint16_t*)(dst + 0x24) = *(uint16_t*)(src + 0x20);
        {
            uint16_t h2 = *(uint16_t*)(src + 0x20);
            uint32_t w0 = *(uint32_t*)(src + 0);
            uint32_t w1 = *(uint32_t*)(src + 4);
            FUN_00261274((void*)dst, (uint32_t)h2, w0, w1, (uint32_t)h2);
        }
    }
}
FUN_00250b24((void*)local_obj);
return (uint32_t)r7;
}
