// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void* arg0);
void FUN_0055a4f8(void* arg0, void* arg1, void* arg2, void* arg3);
void* FUN_00238d5c(void);
void* FUN_00236e78(void* arg0, const void* arg1);
void FUN_002370ac(void* arg0, void* arg1);
void FUN_00236f84(void* arg0);
extern uint8_t DAT_00233bf8[];
extern "C" void Auto_00233afc(void* arg0) __asm__("Auto_00233afc");
extern "C" void Auto_00233afc(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* v0 = (uint8_t*)FUN_00232050(self);
uint8_t* p = (v0 != 0) ? *(uint8_t**)(v0 + 0xC) : (uint8_t*)0;
uint8_t* obj = p + 0x50;
(*(void (**)(void*))(*(uint8_t**)obj + 8))(obj);
uint8_t stackbuf[16];
uint8_t* f4 = *(uint8_t**)(self + 4);
uint8_t* p2 = *(uint8_t**)(f4 + 0x24);
float s0 = *(float*)(p2 + 8);
*(uint8_t**)(stackbuf + 4) = p2;
*(float*)(stackbuf + 0) = s0;
FUN_0055a4f8((void*)(stackbuf + 8), (void*)(f4 + 0x14), (void*)stackbuf, (void*)(stackbuf + 4));
*(uint32_t*)(*(uint8_t**)(self + 4) + 0x44) = 0xFFFFFFFFu;
*(uint32_t*)(*(uint8_t**)(self + 4) + 0x40) = 0xFFFFFFFFu;
uint8_t* g = (uint8_t*)FUN_00238d5c();
if (g != 0) {
    uint8_t* g2 = (uint8_t*)FUN_00238d5c();
    if (*(uint8_t**)(g2 + 0x100) != 0) {
        uint8_t* g3 = (uint8_t*)FUN_00238d5c();
        uint8_t* r4 = *(uint8_t**)(g3 + 0x100);
        void* s = FUN_00236e78((void*)stackbuf, (const void*)DAT_00233bf8);
        FUN_002370ac((void*)(r4 + 0x110), s);
        FUN_00236f84((void*)stackbuf);
        uint8_t* g4 = (uint8_t*)FUN_00238d5c();
        uint8_t* q = *(uint8_t**)(g4 + 0x100);
        *(uint16_t*)(q + 0x118) = 0;
    }
    uint8_t* g5 = (uint8_t*)FUN_00238d5c();
    if ((uintptr_t)g5 + 0x104u != 0) {
        uint8_t* g6 = (uint8_t*)FUN_00238d5c();
        uint8_t* r = *(uint8_t**)(g6 + 0x114);
        *(uint32_t*)(r + 8) = 0;
    }
}
(*(void (**)(void*))(*(uint8_t**)obj + 0xC))(obj);
}
