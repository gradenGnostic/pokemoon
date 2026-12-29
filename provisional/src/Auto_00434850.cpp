// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_42FD10(void* arg0, void* arg1);
void* sub_410680(void* arg0, uint32_t arg1);
extern "C" void* Auto_00434850(void* arg0, uint32_t arg1) __asm__("_ZN8PokeTool9PokeModel16CleanColorShaderEv");
extern "C" void* Auto_00434850(void* arg0, uint32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
if (*(void**)(self + 0x2b8) == (void*)0) {
    return (void*)0;
}
{
    uint32_t i = 0;
    while (i < *(uint32_t*)(self + 0x161c)) {
        uint8_t* arrBase = *(uint8_t**)(self + 0x160c);
        uint8_t* elem = *(uint8_t**)(arrBase + i * 4);
        void* ctx = *(void**)(self + 0x1218);
        void* v0 = *(void**)elem;
        void* v1 = *(void**)v0;
        sub_42FD10(ctx, v1);
        i = i + 1;
    }
}
{
    uint8_t* p = self + 0x1600;
    uint32_t n = *(uint32_t*)(p + 0x10);
    uint8_t* dataBase = *(uint8_t**)(p + 4);
    uint8_t* nodeBase = *(uint8_t**)(p + 8);
    uint32_t* ptrArr = *(uint32_t**)(p + 0x0c);
    uint32_t i = 0;
    while (i < n) {
        uint8_t* node = nodeBase + i * 16;
        *(uint8_t**)(node + 0) = dataBase + i * 4;
        *(uint8_t**)(node + 8) = (uint8_t*)0;
        *(uint8_t**)(node + 4) = nodeBase + i * 16 - 16;
        if ((i + 1) < n) {
            *(uint8_t**)(node + 8) = nodeBase + (i + 1) * 16;
        }
        ptrArr[i] = 0;
        i = i + 1;
    }
    *(uint8_t**)(p + 0x14) = nodeBase;
    *(uint32_t*)(p + 0x18) = 0;
    *(uint32_t*)(p + 0x1c) = 0;
}
return sub_410680(arg0, 0);
}
