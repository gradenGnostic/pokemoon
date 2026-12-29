// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_2389c4(void*);
void* f_232050();
void f_242d9c(void*, uint32_t, uint32_t);
uint32_t f_24310c(void*, void*);
void f_242d80(void*, uint32_t);
void f_228030(void*, int32_t);
void f_1e8150(void*, uint32_t);
uint32_t f_4843bc(void*, uint32_t);
void* f_1a0ecc(void*, void*, void*);
void f_238b34(void*);
extern void* LIT_0x1ff0d8;
extern void* LIT_0x1ff0d4;
extern "C" void* Auto_001fef7c(void* arg0, void* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_001fef7c");
extern "C" void* Auto_001fef7c(void* arg0, void* arg1, int32_t arg2, uint32_t arg3) {
uint8_t stack[0x44];
void* r4;
void* r6 = stack;
f_2389c4(stack);
void* t = f_232050();
r4 = t ? reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(t) + 0x0c)) + 0x50) : reinterpret_cast<void*>(static_cast<uintptr_t>(0x50));
void* vtbl = *reinterpret_cast<void**>(r4);
void (*m2)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(vtbl) + 0x08);
m2(r4);
uint16_t h = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(arg0) + 0x20);
f_242d9c(stack, h, 1);
uint32_t ok = f_24310c(stack, arg1);
if (!ok) {
    vtbl = *reinterpret_cast<void**>(r4);
    void (*m3)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(vtbl) + 0x0c);
    m3(r4);
    f_238b34(stack);
    return nullptr;
}
f_242d80(stack, 0x15);
f_228030(stack, arg2);
if (arg1) f_1e8150(arg1, arg3);
*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(LIT_0x1ff0d8) + 0x50) = LIT_0x1ff0d4;
uint8_t flag = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(arg0) + 0x34);
if (flag) {
    uint32_t chk = f_4843bc(arg0, 0x10);
    if (chk) {
        vtbl = *reinterpret_cast<void**>(r4);
        void (*m3b)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(vtbl) + 0x0c);
        m3b(r4);
        void* res = f_1a0ecc(arg0, arg1, stack);
        f_238b34(stack);
        return res;
    }
}
void* res = f_1a0ecc(arg0, arg1, stack);
vtbl = *reinterpret_cast<void**>(r4);
void (*m3c)(void*) = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(vtbl) + 0x0c);
m3c(r4);
f_238b34(stack);
return res;
}
