// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00524314(void*);
void FUN_00279364(void*);
void FUN_0053bb90(void);
void FUN_00279374(void);
extern uint8_t* g_00521f80;
extern "C" void Auto_00521e94(int32_t arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_00521e94");
extern "C" void Auto_00521e94(int32_t arg0, uint32_t arg1, int32_t arg2) {
if (arg2 == 0) return;
uint8_t* r4 = (uint8_t*)(uintptr_t)arg0 + 8;
uint32_t r5 = arg1;
int32_t r6 = arg2;
uint32_t c = *(uint32_t*)(r4 + 0x14);
uint32_t cap = *(uint32_t*)(r4 + 0x0c);
if (c != cap) {
    FUN_00524314(r4);
    c = *(uint32_t*)(r4 + 0x14);
    cap = *(uint32_t*)(r4 + 0x0c);
    if (c != cap) return;
}
uint32_t idx = *(uint32_t*)(r4 + 0x20);
uint8_t* arr = (uint8_t*)(uintptr_t)*(uint32_t*)(r4 + 0x18);
uint8_t* elem = arr + idx * 28;
*elem = 1;
*(uint32_t*)(elem + 4) = r5;
*(uint32_t*)(elem + 8) = (uint32_t)r6;
uint32_t x = *(uint32_t*)(elem + 0xc);
x |= 6;
*(uint32_t*)(elem + 0xc) = x;
FUN_00279364(elem);
idx++;
*(uint32_t*)(r4 + 0x20) = idx;
uint8_t* g = g_00521f80;
if (*(void**)(g + 0xa0) == (void*)r4) {
    if (g[0x12]) {
        if (!g[0x11]) {
            g[0x11] = 1;
            FUN_0053bb90();
        }
    }
}
FUN_00279374();
}
