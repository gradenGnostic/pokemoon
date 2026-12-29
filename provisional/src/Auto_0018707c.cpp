// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x0018fd70(void*);
void* sub_0x00245a60(void);
int32_t sub_0x00543010(int32_t);
void sub_0x001bc69c(void*, void*, int32_t, int32_t);
void sub_0x001e05a0(void*);
extern void* g_0x00187160;
extern void* g_0x00187164;
extern void* g_0x00187168;
extern void* g_0x0018716C;
extern "C" void Auto_0018707c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_0018707c");
extern "C" void Auto_0018707c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
uint32_t* r4 = (uint32_t*)arg0;
*(void**)r4 = g_0x00187160;
sub_0x0018fd70(r4);
if (*((uint8_t*)r4 + 0x98) != 0) {
    uint32_t t = *((uint32_t*)((uint8_t*)r4 + 0x38));
    void* p7c = (void*)*((uint32_t*)((uint8_t*)r4 + 0x7c));
    if (t != 0x60001 && p7c != 0) {
        uint8_t* r6 = (uint8_t*)sub_0x00245a60() + 0x50;
        void** vtbl = *(void***)r6;
        ((void(*)(void*))*(void**)((uint8_t*)vtbl + 8))(r6);
        void* r7 = p7c;
        uint16_t flags = *(uint16_t*)((uint8_t*)r7 + 0x30);
        if ((flags & 0x10) != 0 && (flags & 0x01) != 0) {
            void* r5 = g_0x00187164;
            void* slot = 0;
            if (*(uint8_t*)g_0x00187168 != 0) {
                int32_t idx = sub_0x00543010(*(int32_t*)g_0x0018716C);
                if (idx != 0) {
                    void* arr = *(void**)((uint8_t*)r5 + 8);
                    void* q = (uint8_t*)arr + (idx << 2);
                    slot = *(void**)q;
                } else {
                    void* q = (uint8_t*)r5 + 0xc;
                    slot = *(void**)q;
                }
            } else {
                void* q = (uint8_t*)r5 + 0xc;
                slot = *(void**)q;
            }
            sub_0x001bc69c(r7, (void*)&slot, 1, 0);
        }
        ((void(*)(void*))*(void**)((uint8_t*)*(void***)r6 + 0xc))(r6);
    }
}
sub_0x001e05a0(r4);
}
