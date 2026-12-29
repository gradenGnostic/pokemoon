// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* sub_17A570(uint32_t);
extern void* sub_1F9700(void*, uint32_t, const void*, void*);
extern uintptr_t sub_22655C(void*);
extern uint32_t sub_21A368(void*, uintptr_t, void*, void*, void*, void*, void*, void*);
extern uint32_t sub_1F95F8(void*);
extern uint8_t DAT_0017a210;
extern void* const PTR_0017a23c;
extern "C" uint32_t Auto_0017a0f0(void* arg0, void* arg1, uint8_t* arg2) __asm__("Auto_0017a0f0");
extern "C" uint32_t Auto_0017a0f0(void* arg0, void* arg1, uint8_t* arg2) {
void* obj = sub_17A570(0x78u);
if (obj != 0) {
    obj = sub_1F9700(obj, 2u, &DAT_0017a210, arg1);
    *reinterpret_cast<void**>(obj) = PTR_0017a23c;
} else {
    obj = 0;
}
uint8_t* base0 = static_cast<uint8_t*>(arg0);
void* p = *reinterpret_cast<void**>(base0 + 4);
uintptr_t value = sub_22655C(obj);
p = *reinterpret_cast<void**>(static_cast<uint8_t*>(p) + 0x14);
void* context = *reinterpret_cast<void**>(static_cast<uint8_t*>(p) + 0x44);
uint32_t ok = sub_21A368(context, value, arg2 + 0x20, arg2 + 8, arg2 + 0x10, arg2 + 0x18, arg2 + 0x1c, arg2 + 0x24);
if (ok != 0 && sub_1F95F8(obj) != 0) {
    return 1u;
}
uint8_t* base = static_cast<uint8_t*>(obj);
uint32_t* ref = reinterpret_cast<uint32_t*>(base + 4);
uint32_t remaining = __atomic_fetch_add(ref, 0xFFFFFFFFu, __ATOMIC_SEQ_CST) - 1u;
if (remaining == 0u && base[8] == 0u) {
    base[8] = 1u;
    void** vtable = *reinterpret_cast<void***>(base);
    reinterpret_cast<void (*)(void*)>(vtable[1])(obj);
}
return 0u;
}
