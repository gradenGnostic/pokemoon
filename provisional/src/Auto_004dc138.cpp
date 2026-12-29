// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00214278(void* arg0);
extern void* FUN_001b0bc0(void* arg0, uint32_t arg1);
extern void FUN_002140fc(void* arg0, void* arg1);
extern void* FUN_00190d98(int32_t arg0);
extern void* FUN_00190d9c(uint32_t arg0);
extern void FUN_00100050(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern void* FUN_0030299c(void* arg0, void* arg1, void* arg2);
extern void* DAT_004dc26c;
extern void* DAT_004dc270;
extern void* DAT_004dc274;
extern void* DAT_004dc278;
extern int32_t DAT_004dc27c;
extern void* DAT_004dc280;
extern void* DAT_004dc284;
extern void* DAT_004dc288;
extern void* DAT_004dc28c;
extern "C" void* Auto_004dc138() __asm__("Auto_004dc138");
extern "C" void* Auto_004dc138() {
uint8_t* l_var0 = (uint8_t*)FUN_00214278(DAT_004dc26c);
*(void**)l_var0 = DAT_004dc270;
l_var0 = l_var0 + 0xc;
l_var0 = (uint8_t*)FUN_001b0bc0(l_var0, 0);
{
    void* l_var5 = DAT_004dc274;
    *(void**)l_var0 = l_var5;
    l_var0 = l_var0 + 0x14;
    l_var0 = (uint8_t*)FUN_001b0bc0(l_var0, 0);
    *(void**)l_var0 = l_var5;
    {
        uint8_t* l_obj = l_var0 - 0x20;
        *(uint32_t*)(l_obj + 0x10) = *(uint32_t*)(l_var0 + 4);
        *(uint8_t*)(l_obj + 0x14) = *(uint8_t*)(l_var0 + 8);
        *(uint32_t*)(l_obj + 0x18) = *(uint32_t*)(l_var0 + 0xc);
        *(uint8_t*)(l_obj + 0x1c) = *(uint8_t*)(l_var0 + 0x10);
        *(uint32_t*)(l_obj + 8) = 0;
        FUN_002140fc(DAT_004dc278, l_obj);
        {
            int32_t l_count = DAT_004dc27c;
            if ((uint32_t)l_count > 1) {
                if (l_count == -1) {
                    void* l_alloc = FUN_00190d98(-0xc);
                    if (l_alloc != 0) {
                        uint8_t* l_base = (uint8_t*)l_alloc;
                        *(uint32_t*)l_base = 0x14;
                        *(int32_t*)(l_base + 4) = -1;
                        FUN_00100050((uint8_t*)l_alloc + 8, DAT_004dc280, 0x14, (uint32_t)-1);
                    }
                }
                l_count = DAT_004dc27c;
                *(void**)(l_obj + 8) = FUN_00190d9c(((uint32_t)l_count + ((uint32_t)l_count << 2)) << 2);
                l_count = DAT_004dc27c;
                if ((uint32_t)l_count != 0) {
                    void* l_val = DAT_004dc284;
                    uint32_t l_i = 0;
                    do {
                        uint8_t* l_elem = *(uint8_t**)(l_obj + 8) + (l_i + (l_i << 2)) * 4;
                        if (l_elem != 0) {
                            *(void**)l_elem = l_val;
                            *(uint32_t*)(l_elem + 4) = *(uint32_t*)(l_obj + 0x24);
                            *(uint8_t*)(l_elem + 8) = *(uint8_t*)(l_obj + 0x28);
                            *(uint32_t*)(l_elem + 0xc) = *(uint32_t*)(l_obj + 0x2c);
                            *(uint8_t*)(l_elem + 0x10) = *(uint8_t*)(l_obj + 0x30);
                            *(void**)l_elem = l_var5;
                        }
                        l_i = l_i + 1;
                        l_count = DAT_004dc27c;
                    } while (l_i < (uint32_t)l_count);
                }
            }
        }
        return FUN_0030299c(l_obj, DAT_004dc28c, DAT_004dc288);
    }
}
}
