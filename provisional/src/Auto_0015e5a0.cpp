// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* sub_00341EBC(void* arg0);
extern "C" void* sub_004B4968(uint32_t arg0, uint32_t arg1);
extern "C" void* sub_003BFB9C(uint32_t arg0);
extern "C" void sub_0033FCC0(void* arg0, void* arg1, void* arg2);
extern const uint16_t g_WordSetLoader_IdTable[];
extern "C" void Auto_0015e5a0(void* arg0, void* arg1) __asm__("_ZN13WordSetLoader9StartLoadEPN4gfl24heap11CtrHeapBaseE");
extern "C" void Auto_0015e5a0(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
void* ctx = sub_00341EBC(arg0);
uint32_t count = *(uint32_t*)(self + 8);
uint32_t field0 = *(uint32_t*)(self + 0);
*(void**)(self + 0x10) = sub_004B4968(count << 4, field0);
uint32_t mask = *(uint32_t*)(self + 4);
uint32_t loaded = 0;
*(void**)(self + 0x18) = sub_003BFB9C(0xAu);
if (mask != 0u) {
    uint32_t idx = 0;
    do {
        if ((mask & 1u) != 0u) {
            uint8_t* base = *(uint8_t**)(self + 0x10);
            uint32_t off = loaded << 4;
            *(uint16_t*)(base + off + 8) = g_WordSetLoader_IdTable[idx];
            uint8_t desc[0x3C];
            for (uint32_t i = 0; i < 0x3Cu; ++i) {
                desc[i] = 0;
            }
            *(uint32_t*)(desc + 0x00) = 0u;
            *(void**)(desc + 0x04) = *(void**)(self + 0x18);
            *(uint32_t*)(desc + 0x08) = (uint32_t)(*(uint16_t*)(base + off + 8));
            desc[0x0C] = 0xFFu;
            desc[0x0D] = 0x10u;
            *(uintptr_t*)(desc + 0x10) = (uintptr_t)(base + off);
            *(uintptr_t*)(desc + 0x14) = (uintptr_t)(base + off + 4);
            *(uint32_t*)(desc + 0x18) = 0u;
            *(uint32_t*)(desc + 0x1C) = *(uint32_t*)(self + 0);
            *(uint32_t*)(desc + 0x20) = 4u;
            {
                uint8_t* obj = (uint8_t*)arg1;
                uint8_t* vt = *(uint8_t**)obj;
                typedef uint32_t (*Fn)(void*);
                Fn fn = (Fn)(uintptr_t)(*(uint32_t*)(vt + 0x34));
                *(uint32_t*)(desc + 0x24) = fn(arg1);
            }
            *(uint32_t*)(desc + 0x28) = 0u;
            desc[0x2C] = 0u;
            *(uint32_t*)(desc + 0x30) = 0u;
            *(uint32_t*)(desc + 0x34) = 0u;
            *(uint32_t*)(desc + 0x38) = 0u;
            sub_0033FCC0(ctx, desc, desc + 0x24);
            ++loaded;
        }
        mask >>= 1;
        ++idx;
    } while (mask != 0u);
}
(void)(*(uint32_t*)(self + 8) == loaded);
*(uint8_t*)(self + 0x0C) = 1u;
}
