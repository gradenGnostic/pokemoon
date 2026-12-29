// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00232050(void* arg0);
extern int32_t FUN_001e12d4(void* a, uint32_t b);
extern void FUN_00480784(void* src, void* dst);
extern void FUN_00236d68(uint32_t v);
extern void* FUN_00240c90(void* out, void* in);
extern void FUN_0054c800(void* ctx, void* err);
extern uint32_t g_004abb98;
extern "C" void Auto_004aba90(void* arg0, void* arg1) __asm__("Auto_004aba90");
extern "C" void Auto_004aba90(void* arg0, void* arg1) {
uint8_t* base = (uint8_t*)arg0 - 0x68;
void* tmp = FUN_00232050(arg0);
if (FUN_001e12d4(*(void**)((uint8_t*)tmp + 0x10), *(uint32_t*)(base + 0x6c)) == 0) {
    uint8_t buf[32];
    *(uint32_t*)buf = g_004abb98;
    void* err = FUN_00240c90((void*)(buf + 8), (void*)buf);
    FUN_0054c800((void*)base, err);
    return;
}
*(uint32_t*)((uint8_t*)arg1 + 8) = *(uint32_t*)(base + 0x80);
{
    uint8_t* vt = *(uint8_t**)arg1;
    ((void (*)(void*, uint32_t))*(void**)(vt + 0x5c))(arg1, *(uint32_t*)(base + 0x7c));
}
{
    uint8_t* it = *(uint8_t**)(base + 0x160);
    uint8_t* end = *(uint8_t**)(base + 0x164);
    if (it != end) {
        do {
            uint32_t local8 = 0;
            uint32_t localC = 0;
            FUN_00480784((void*)(it + 8), (void*)&local8);
            FUN_00480784((void*)(it + 0x10), (void*)&localC);
            {
                uint8_t out14[16];
                uint8_t* vt = *(uint8_t**)arg1;
                ((void (*)(void*, void*, uint32_t, uint32_t))*(void**)(vt + 0x0c))((void*)out14, arg1, local8, localC);
            }
            FUN_00236d68(local8);
            FUN_00236d68(localC);
            it += 0x18;
        } while (it != *(uint8_t**)(base + 0x164));
    }
}
{
    uint32_t begin = *(uint32_t*)(base + 0x170);
    uint32_t end2 = *(uint32_t*)(base + 0x174);
    if (begin != end2) {
        uint8_t* vt = *(uint8_t**)arg1;
        ((void (*)(void*, uint32_t, uint32_t))*(void**)(vt + 0x58))(arg1, begin, end2 - begin);
    }
}
}
