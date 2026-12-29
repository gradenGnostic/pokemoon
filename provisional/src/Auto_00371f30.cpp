// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t lit_00372084;
extern uint32_t lit_00372088;
void sub_003732CC(void*);
void sub_00371A80(void*, uint32_t);
void sub_00107750(int32_t, uint32_t);
void sub_00108D58(void*);
void sub_0036E30C(void*);
void sub_0036E2CC(void*);
void sub_0036E12C(void*);
void sub_0036E258(void*);
void* sub_00373504(void*);
int32_t svc24(int32_t, uint32_t, uint32_t);
void svc23(int32_t);
extern "C" void* Auto_00371f30(uint8_t* arg0) __asm__("Auto_00371f30");
extern "C" void* Auto_00371f30(uint8_t* arg0) {
uint8_t* self = arg0;
*(uint32_t*)self = lit_00372084;
uint8_t* mgr = *(uint8_t**)(uintptr_t)lit_00372088;
if (mgr != 0) {
    if (*(uint8_t**)(mgr + 0x20) != self) {
        if (*(uint32_t*)(self + 0x60) != 0) {
            *(uint32_t*)(self + 0x60) = 0;
            sub_003732CC(self + 0x54);
            *(uint32_t*)(mgr + 0x1C) = *(uint32_t*)(mgr + 0x1C) - 1;
        }
        {
            uint32_t st = *(uint32_t*)(self + 0x74);
            if (st == 1) {
                sub_00371A80(self, 0);
            } else if (st == 2 || st == 3) {
                uint8_t* h = *(uint8_t**)(self + 0x78);
                if (*(uint32_t*)h != 0) {
                    int32_t r = svc24((int32_t)*(uint32_t*)h, 0xFFFFFFFFu, 0xFFFFFFFFu);
                    if (((uint32_t)r >> 31) != 0) {
                        sub_00107750(r, (uint32_t)r >> 31);
                    }
                    *(uint8_t*)(h + 4) = 1;
                    *(uint32_t*)(self + 0x74) = 4;
                }
            }
        }
        {
            uint8_t* h = *(uint8_t**)(self + 0x78);
            sub_00108D58(h);
            if (*(uint32_t*)h != 0) {
                svc23((int32_t)*(uint32_t*)h);
                *(uint32_t*)h = 0;
            }
        }
        {
            uint8_t* h = *(uint8_t**)(self + 0x78);
            if (h != 0) {
                sub_00108D58(h);
                if (*(uint32_t*)h != 0) {
                    svc23((int32_t)*(uint32_t*)h);
                    *(uint32_t*)h = 0;
                }
                sub_0036E30C(h);
            }
        }
        {
            uint8_t* h = *(uint8_t**)(self + 0x7C);
            if (h != 0) {
                sub_0036E2CC(h);
                sub_0036E30C(h);
            }
        }
    }
    sub_0036E12C(self + 0x18);
}
sub_0036E258(self + 0x18);
return sub_00373504(self);
}
