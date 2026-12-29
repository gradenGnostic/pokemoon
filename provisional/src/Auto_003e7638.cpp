// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_00357CD8(void*);
int32_t f_00172C1C(void*, uint32_t, uint32_t, uint32_t);
void* f_004B4968(uint32_t, uint32_t);
void f_00172BF4(void*, void*, uint32_t, uint32_t, uint32_t, uint32_t);
void f_00100D28(void*, const void*, uint32_t);
extern "C" void Auto_003e7638(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN6System3CTR15RegionNameCache14LoadRegionNameEPN4gfl24heap11CtrHeapBaseEN2nn3cfg3CTR15CfgLanguageCodeENS8_14CfgCountryCodeE");
extern "C" void Auto_003e7638(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
uintptr_t p = *(uintptr_t*)(self + 0x88);
if (p != (uintptr_t)0u) {
    f_00357CD8((void*)p);
    *(uintptr_t*)(self + 0x88) = (uintptr_t)0u;
}
p = *(uintptr_t*)(self + 0x8C);
if (p != (uintptr_t)0u) {
    f_00357CD8((void*)p);
    *(uintptr_t*)(self + 0x8C) = (uintptr_t)0u;
}
*(uint32_t*)(self + 0x90) = 0u;
{
    uint32_t f4 = *(uint32_t*)(self + 4);
    int32_t res = f_00172C1C((void*)(self + 0x90), arg3, f4, 0x40000u);
    if (res < 0) return;
    {
        uint32_t count = *(uint32_t*)(self + 0x90);
        if (count == 0u) return;
        *(uintptr_t*)(self + 0x8C) = (uintptr_t)f_004B4968(count * 4u, arg1);
        *(uintptr_t*)(self + 0x88) = (uintptr_t)f_004B4968(count * 128u, arg1);
        f_00172BF4((void*)*(uintptr_t*)(self + 0x88), (void*)*(uintptr_t*)(self + 0x8C), arg3, arg2, f4, 0x40000u);
        {
            uint32_t i = 0u;
            count = *(uint32_t*)(self + 0x90);
            if (count != 0u) {
                do {
                    uint8_t* e = (uint8_t*)*(uintptr_t*)(self + 0x88) + (uintptr_t)i * 128u;
                    if (*(uint16_t*)e == 0u) {
                        f_00100D28((void*)e, (const void*)(self + 8), 0x40u);
                    }
                    i = i + 1u;
                    count = *(uint32_t*)(self + 0x90);
                } while (i < count);
            }
        }
    }
}
return;
}
