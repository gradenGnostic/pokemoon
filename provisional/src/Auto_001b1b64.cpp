// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_100c78(const void* arg0, const void* arg1);
void FUN_00188748(void* arg0, void* arg1);
extern "C" uint32_t Auto_001b1b64(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_001b1b64");
extern "C" uint32_t Auto_001b1b64(void* arg0, void* arg1, void* arg2, void* arg3) {
uint8_t* r4 = (uint8_t*)arg0;
uint8_t* r5 = (uint8_t*)arg3;
if (r4[6] != 0) {
    uint32_t localArea[5];
    localArea[0] = 0;
    localArea[1] = 0;
    localArea[2] = 0;
    localArea[3] = 0;
    localArea[4] = 0;
    uint32_t mode = 7;
    if (r4[7] == 0) {
        uint8_t* obj = *(uint8_t**)(r4 + 0x10);
        uint8_t* vt = *(uint8_t**)obj;
        uint32_t (*fn10)(void*, void*, uint32_t, uint32_t) = *(uint32_t(**)(void*, void*, uint32_t, uint32_t))(vt + 0x10);
        uint32_t res = fn10((void*)obj, (void*)r5, (uint32_t)r4[4], 0);
        if (res == 9 || res == 1) {
            return 0;
        }
        mode = res;
    }
    {
        uint8_t* obj = *(uint8_t**)(r4 + 0x10);
        uint8_t* vt = *(uint8_t**)obj;
        void (*fn0c)(void*, void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, void*) = *(void(**)(void*, void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, void*))(vt + 0x0c);
        fn0c((void*)obj, (void*)r5, mode, 0, (uint32_t)r4[4], 0, 0, (void*)&localArea[0]);
    }
    if (localArea[4] != *(uint32_t*)(r5 + 0x38)) {
        return 0;
    }
    if (FUN_100c78((const void*)&localArea[0], (const void*)(r5 + 0x28)) == 0) {
        /* proceed to action */
    } else {
        return 0;
    }
}
{
    void* p14 = *(void**)(r4 + 0x14);
    if (p14 != 0) {
        FUN_00188748(p14, (void*)r5);
    }
    uint32_t tmp[2];
    tmp[0] = *(uint32_t*)(r5 + 0x100);
    tmp[1] = *(uint32_t*)(r5 + 0x104);
    uint8_t b25 = r5[0x25];
    uint8_t* vt = *(uint8_t**)r4;
    void (*fn14)(void*, void*, uint32_t, uint32_t, uint32_t, void*, void*) = *(void(**)(void*, void*, uint32_t, uint32_t, uint32_t, void*, void*))(vt + 0x14);
    fn14((void*)r4, (void*)(r5 + 0xdc), (uint32_t)((uint32_t)b25 >> 4), (uint32_t)((uint32_t)b25 & 0xf), *(uint32_t*)(r5 + 0xd8), (void*)tmp, arg1);
}
{
    uint32_t* ref = (uint32_t*)(r5 + 4);
    uint32_t v = *ref - 1;
    *ref = v;
    if (v == 0) {
        if (r5[8] == 0) {
            r5[8] = 1;
            void (*dtor)(void*) = *(void(**)(void*))(*(uint8_t**)r5 + 4);
            dtor((void*)r5);
        }
    }
}
return 1;
}
