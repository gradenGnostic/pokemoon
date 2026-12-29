// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001b0c54(void* arg0, void* arg1) __asm__("Auto_001b0c54");
extern "C" void Auto_001b0c54(void* arg0, void* arg1) {
uint8_t* r5 = (uint8_t*)arg0;
uint8_t* r4 = (uint8_t*)arg1;
uint8_t buf[72];
uint32_t r6val = *(uint32_t*)(uintptr_t)0x001B0DD0u;
uint8_t* r6 = (uint8_t*)(uintptr_t)r6val;
auto vcall_c = [&]() -> int32_t {
    uint32_t vptr = *(uint32_t*)r4;
    uint32_t fn = *(uint32_t*)((uint8_t*)(uintptr_t)vptr + 12);
    return ((int32_t (*)(void*))(uintptr_t)fn)((void*)r4);
};
int32_t vc = vcall_c();
bool is6or13 = (vc == 6);
if (!is6or13) {
    vc = vcall_c();
    is6or13 = (vc == 13);
}
if (is6or13) {
    uint8_t* obj14 = (uint8_t*)(uintptr_t)(*(uint32_t*)(r4 + 0x14));
    uint32_t r6_28 = *(uint32_t*)(r6 + 0x28);
    uint32_t v58 = *(uint32_t*)(obj14 + 0x58);
    if ((v58 >> 22) == r6_28) {
        uint32_t f20 = *(uint32_t*)(obj14 + 0x20);
        if (f20 != 0) {
            int32_t t = ((int32_t (*)(void*))(uintptr_t)0x0047B918u)((void*)obj14);
            if (t != 1) {
                int32_t rr = ((int32_t (*)(void))(uintptr_t)0x0023C3B8u)();
                if (rr == 1) {
                    ((void (*)(void*, void*))(uintptr_t)0x001B0F74u)((void*)r5, (void*)r4);
                }
                ((void (*)(void*, void*))(uintptr_t)0x001B11E0u)((void*)r5, (void*)r4);
                /* fall through to D34 */
            }
            /* t == 1 falls through */
        }
        /* f20 == 0 falls through */
    }
    obj14 = (uint8_t*)(uintptr_t)(*(uint32_t*)(r4 + 0x14));
    int32_t c1 = ((int32_t (*)(void*))(uintptr_t)0x0047BE20u)((void*)obj14);
    if (c1 != 0) {
        obj14 = (uint8_t*)(uintptr_t)(*(uint32_t*)(r4 + 0x14));
        int32_t c2 = ((int32_t (*)(void*))(uintptr_t)0x0047B918u)((void*)obj14);
        if (c2 != 0) {
            uint8_t* inner = (uint8_t*)(uintptr_t)(*(uint32_t*)(r4 + 0x14));
            ((void (*)(void*, int32_t))(uintptr_t)0x00550884u)((void*)buf, 1);
            while (*(uint32_t*)(buf + 0x10) != 0) {
                uint32_t sv = *(uint32_t*)(buf + 0x0C);
                ((void (*)(void*, void*, uint32_t))(uintptr_t)0x001B0DD4u)((void*)r5, (void*)inner, sv);
                ((void (*)(void*, int32_t))(uintptr_t)0x001B2580u)((void*)buf, 0);
            }
            ((void (*)(void*))(uintptr_t)0x005509E8u)((void*)buf);
        }
    }
    return;
}
vc = vcall_c();
if (vc == 8) {
    uint8_t* obj14 = (uint8_t*)(uintptr_t)(*(uint32_t*)(r4 + 0x14));
    uint32_t r6_28 = *(uint32_t*)(r6 + 0x28);
    if (((*(uint32_t*)(obj14 + 0x58)) >> 22) == r6_28) {
        int32_t rr = ((int32_t (*)(void))(uintptr_t)0x0023C3B8u)();
        if (rr == 1) {
            ((void (*)(void*, void*))(uintptr_t)0x001B0F74u)((void*)r5, (void*)r4);
        }
        ((void (*)(void*, void*))(uintptr_t)0x001B11E0u)((void*)r5, (void*)r4);
        return;
    }
}
return;
}
