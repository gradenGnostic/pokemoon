// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* GLOBAL_0018DFB0;
extern void* GLOBAL_0018DFB4;
void FUN_00479040(void*, void*);
void FUN_00236f84(void*);
uint32_t FUN_00236dcc(void*);
int32_t FUN_00100d94(const void*, const void*);
uint32_t FUN_00479224(void*, void*, uint32_t);
extern "C" void* Auto_0018dec0(void* arg0, void* arg1) __asm__("Auto_0018dec0");
extern "C" void* Auto_0018dec0(void* arg0, void* arg1) {
void* head = *(void**)((uint8_t*)arg0 + 0x14);
void* node = *(void**)head;
void* end = head;
while (node != end) {
    uint8_t tmp[0x14];
    FUN_00479040(tmp, (uint8_t*)node + 0x0c);
    FUN_00479040(tmp + 8, arg1);
    void* s0 = *(void**)(tmp + 4);
    void* s1 = *(void**)(tmp + 0x0c);
    int32_t fail = 0;
    if (s0 != s1) {
        if (s0 == 0) {
            s0 = GLOBAL_0018DFB0;
            if (FUN_00236dcc(s0) == 0) fail = 1;
        } else if (s1 == 0) {
            s1 = GLOBAL_0018DFB0;
            if (FUN_00236dcc(s1) == 0) fail = 1;
        } else if (FUN_00100d94(s0, s1) != 0) {
            fail = 1;
        }
    }
    if (fail == 0) {
        uint32_t h0 = FUN_00479224((uint8_t*)node + 0x0c, GLOBAL_0018DFB4, 0);
        uint32_t h1 = FUN_00479224(arg1, GLOBAL_0018DFB4, 0);
        if (h0 == h1) {
            FUN_00236f84(tmp + 8);
            FUN_00236f84(tmp);
            return (uint8_t*)node + 8;
        }
    }
    FUN_00236f84(tmp + 8);
    FUN_00236f84(tmp);
    node = *(void**)node;
}
return 0;
}
