// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0021b4d0(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_0021b4d0");
extern "C" uint32_t Auto_0021b4d0(void* arg0, void* arg1, uint32_t arg2) {
void* r5 = (uint8_t*)arg0 + 0x10;
void* r6 = arg1;
uint32_t r8 = arg2;
uint8_t stack[0x40];
void* t0 = reinterpret_cast<void*(*)(void*)>(static_cast<uintptr_t>(0x2389c4))(stack);
void* r4 = (uint8_t*)reinterpret_cast<void*(*)(void*)>(static_cast<uintptr_t>(0x245a60))(t0) + 0x50;
uintptr_t vt0 = static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(r4));
reinterpret_cast<void*(*)(void*)>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(vt0 + 8)))(r4);
void* r7 = stack;
uint16_t r1 = *reinterpret_cast<uint16_t*>((uint8_t*)r5 + 0x20);
reinterpret_cast<void(*)(void*, uint32_t, uint32_t)>(static_cast<uintptr_t>(0x242d9c))(r7, r1, 1);
int32_t r0 = reinterpret_cast<int32_t(*)(void*, void*)>(static_cast<uintptr_t>(0x24310c))(r7, r6);
if (r0 == 0) {
    uintptr_t vt1 = static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(r4));
    reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(vt1 + 12)))(r4);
    reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(0x238b34))(stack);
    return 0;
}
reinterpret_cast<void(*)(void*, uint32_t)>(static_cast<uintptr_t>(0x242d80))(r7, 7);
if (r6) reinterpret_cast<void(*)(void*, uint32_t)>(static_cast<uintptr_t>(0x1e8150))(r6, r8);
uintptr_t gptr = static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x0021B61C)));
*reinterpret_cast<uint32_t*>(gptr + 0x18) = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x0021B618));
uint8_t flag = *reinterpret_cast<uint8_t*>((uint8_t*)r5 + 0x34);
if (flag && reinterpret_cast<uint32_t(*)(void*, uint32_t)>(static_cast<uintptr_t>(0x4843bc))(r5, 0x10)) {
    uintptr_t vt2 = static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(r4));
    reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(vt2 + 12)))(r4);
    uint32_t res = reinterpret_cast<uint32_t(*)(void*, void*, void*)>(static_cast<uintptr_t>(0x1a0ecc))(r5, r6, stack);
    reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(0x238b34))(stack);
    return res;
}
uint32_t res2 = reinterpret_cast<uint32_t(*)(void*, void*, void*)>(static_cast<uintptr_t>(0x1a0ecc))(r5, r6, stack);
uintptr_t vt3 = static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(r4));
reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(vt3 + 12)))(r4);
reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(0x238b34))(stack);
return res2;
}
