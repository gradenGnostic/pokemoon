// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_23d144(uint8_t*);
void sub_23342c(uint8_t*);
void* sub_245a60(uint8_t*);
void sub_247704(void*, uint8_t*);
uint8_t* sub_58b42c(uint8_t*);
void sub_233580(uint8_t*);
void sub_235e58(uint8_t*);
extern "C" void Auto_0023dadc(uint8_t* arg0) __asm__("Auto_0023dadc");
extern "C" void Auto_0023dadc(uint8_t* arg0) {
*(uint32_t*)arg0 = *(uint32_t*)(uintptr_t)0x0023DBA4;
sub_23d144(arg0);
if (*(uint32_t*)(arg0 + 0xbb0) != 0) sub_23342c(arg0 + 0xbac);
uint8_t* p = *(uint8_t**)(arg0 + 0xbf8);
if (p) {
    void* q = sub_245a60(p);
    sub_247704(q, p);
    uint32_t old = *(uint32_t*)(p + 4);
    *(uint32_t*)(p + 4) = old - 1;
    uint32_t newv = old - 1;
    if (newv == 0 && *(uint8_t*)(p + 8) == 0) {
        *(uint8_t*)(p + 8) = 1;
        void (**vt)(uint8_t*) = *(void (***)(uint8_t*))(p);
        vt[1](p);
    }
    *(uint32_t*)(arg0 + 0xbf8) = 0;
}
uint8_t* x = sub_58b42c(arg0 + 0xbbc);
x = x - 16;
sub_233580(x);
*(uint32_t*)(x - 0xb18) = *(uint32_t*)(uintptr_t)0x0023DBAC;
*(uint32_t*)(x - 0xbac) = *(uint32_t*)(uintptr_t)0x0023DBA8;
sub_235e58(x - 0xbac);
return;
}
