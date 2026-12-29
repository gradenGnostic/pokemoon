// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_49721C(void*, uint32_t);
extern uint32_t sub_497524(void*, void*);
extern uint32_t sub_33FCC0(void*, void*);
extern uint32_t sub_33F6E8(void*, void*);
extern uint32_t sub_497320(void*, uint32_t);
extern "C" uint32_t Auto_002c8104(void* arg0, void* arg1, void* arg2) __asm__("_ZN3App3Box11BoxAppSetup26IsMenuWindowResourceLoadedEPN4gfl22fs16AsyncFileManagerEPN3app4util4HeapE");
extern "C" uint32_t Auto_002c8104(void* arg0, void* arg1, void* arg2) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* a2 = (uint8_t*)arg2;
uint32_t state = *(uint32_t*)(self + 0x90);
if (state != 0u && state != 1u && state != 2u) {
    return 0u;
}
uintptr_t desc[(0x3c + sizeof(uintptr_t) - 1) / sizeof(uintptr_t)] = {0};
uint8_t* db = (uint8_t*)desc;
typedef uint32_t (*VFunc34)(void*);
if (state == 0u) {
    if (sub_49721C(arg1, 0x45u) == 0u) {
        return 0u;
    }
    *(uint32_t*)(db + 0x00) = 0u;
    *(uint32_t*)(db + 0x04) = 0x45u;
    *(uint32_t*)(db + 0x08) = 0u;
    db[0x0c] = 0xffu;
    db[0x0d] = 0x10u;
    *(uintptr_t*)(db + 0x10) = (uintptr_t)(self + 0x6c);
    *(uint32_t*)(db + 0x14) = 0u;
    *(uint32_t*)(db + 0x18) = 0u;
    *(uint32_t*)(db + 0x1c) = *(uint32_t*)(a2 + 0x08);
    uintptr_t objaddr = *(uintptr_t*)(a2 + 0x0c);
    uintptr_t vtbl = *(uintptr_t*)((uint8_t*)objaddr);
    VFunc34 vf = (VFunc34)(*(uintptr_t*)((uint8_t*)vtbl + 0x34));
    *(uint32_t*)(db + 0x24) = vf((void*)objaddr);
    objaddr = *(uintptr_t*)(a2 + 0x0c);
    vtbl = *(uintptr_t*)((uint8_t*)objaddr);
    vf = (VFunc34)(*(uintptr_t*)((uint8_t*)vtbl + 0x34));
    *(uint32_t*)(db + 0x28) = vf((void*)objaddr);
    *(uint32_t*)(db + 0x20) = 0x80u;
    db[0x2c] = 0u;
    *(uint32_t*)(db + 0x30) = 0u;
    *(uint32_t*)(db + 0x34) = 0u;
    *(uint32_t*)(db + 0x38) = 0u;
    sub_33FCC0(arg1, (void*)desc);
    *(uint32_t*)(self + 0x90) = *(uint32_t*)(self + 0x90) + 1u;
}
if (state <= 1u) {
    if (sub_497524(arg1, (void*)(self + 0x6c)) == 0u) {
        return 0u;
    }
    *(uint32_t*)(db + 0x00) = 0u;
    *(uint32_t*)(db + 0x04) = 0x45u;
    db[0x08] = 0x10u;
    *(uint32_t*)(db + 0x0c) = 0u;
    db[0x10] = 1u;
    *(uint32_t*)(db + 0x14) = 0u;
    *(uint32_t*)(db + 0x18) = 0u;
    uintptr_t objaddr1 = *(uintptr_t*)(a2 + 0x0c);
    uintptr_t vtbl1 = *(uintptr_t*)((uint8_t*)objaddr1);
    VFunc34 vf1 = (VFunc34)(*(uintptr_t*)((uint8_t*)vtbl1 + 0x34));
    *(uint32_t*)(db + 0x0c) = vf1((void*)objaddr1);
    sub_33F6E8(arg1, (void*)desc);
    *(uint32_t*)(self + 0x90) = *(uint32_t*)(self + 0x90) + 1u;
}
if (state <= 2u) {
    return sub_497320(arg1, 0x45u) != 0u ? 1u : 0u;
}
return 0u;
}
