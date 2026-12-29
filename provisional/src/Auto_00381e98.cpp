// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0049d0dc(uint16_t* arg0, uint32_t arg1);
void FUN_001048b4(uint32_t arg0, void* arg1);
void FUN_0033fcc0(void* arg0, void* arg1);
extern const uint8_t g_data_00381FBC;
extern "C" uint32_t Auto_00381e98(uint16_t* arg0, void* arg1, uint32_t arg2) __asm__("Auto_00381e98");
extern "C" uint32_t Auto_00381e98(uint16_t* arg0, void* arg1, uint32_t arg2) {
uint32_t result = FUN_0049d0dc(arg0, arg2);
if (result != 0xFFFFu) {
    return result;
}
uint16_t count = arg0[0];
if (count == 0) {
    return 0u;
}
uint8_t* base = *(uint8_t**)((uint8_t*)arg0 + 4);
for (uint32_t i = 0; i < (uint32_t)count; i++) {
    uint8_t* entry = base + i * 12u;
    uint16_t slot = *(uint16_t*)(entry + 8);
    if (slot == 0xFFFFu) {
        *(uint16_t*)(entry + 8) = (uint16_t)arg2;

        uint8_t s[0x3c] = {0};
        s[0x0c] = 0xffu;
        s[0x0d] = 0x10u;
        *(const uint8_t**)(s + 0x00) = &g_data_00381FBC;
        *(uint32_t*)(s + 0x04) = 0x5cu;
        *(uint32_t*)(s + 0x08) = arg2;
        *(uint32_t*)(s + 0x10) = 0u;
        *(uint32_t*)(s + 0x14) = 0u;
        *(uint32_t*)(s + 0x18) = 0u;
        *(uint32_t*)(s + 0x1c) = 0u;
        *(uint32_t*)(s + 0x20) = 4u;
        *(uint32_t*)(s + 0x24) = 0u;
        *(uint32_t*)(s + 0x28) = 0u;
        s[0x2c] = 0u;
        *(uint32_t*)(s + 0x30) = 0u;
        *(uint32_t*)(s + 0x34) = 0u;
        *(uint32_t*)(s + 0x38) = 0u;

        uintptr_t vptr = *(uintptr_t*)arg1;
        typedef uint32_t (*VFn)(void*);
        VFn fn = *(VFn*)((uint8_t*)vptr + 0x34);
        uint32_t vres = fn(arg1);

        *(uintptr_t*)(s + 0x14) = (uintptr_t)(entry + 4);
        *(uint32_t*)(s + 0x24) = vres;
        *(uintptr_t*)(s + 0x10) = (uintptr_t)entry;
        *(uintptr_t*)(s + 0x1c) = (uintptr_t)arg1;
        *(uint32_t*)(s + 0x20) = 4u;

        FUN_001048b4(vres, (void*)(s + 0x1c));
        void* field8 = *(void**)((uint8_t*)arg0 + 8);
        FUN_0033fcc0(field8, (void*)s);
        return i;
    }
}
return 0u;
}
