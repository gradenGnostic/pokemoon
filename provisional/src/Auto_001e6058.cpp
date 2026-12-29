// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* func_17A570(uint32_t);
extern void* func_2453CC(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern void func_17D8F0(void*);
extern void func_17D834(void*, uint32_t);
extern void func_17D840(void*, uint32_t);
extern void func_17D930(void*, void*);
extern void* func_543010(void*);
extern void* func_190A78(void*, uint32_t, void*);
extern uint8_t g_flag_6190;
extern void* g_ptr_6194;
extern uint8_t g_anchor_6198;
extern "C" uint32_t* Auto_001e6058(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001e6058");
extern "C" uint32_t* Auto_001e6058(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uintptr_t a0 = reinterpret_cast<uintptr_t>(arg0);
if (*reinterpret_cast<uint32_t*>(a0 + 0x14u) == 0u) {
    return nullptr;
}

void* raw = func_17A570(0x150u);
void* obj;
if (raw == nullptr) {
    obj = nullptr;
} else {
    obj = func_2453CC(raw, 0u, 5u, 0u, arg1, 0u);
}

uint32_t local[8];
func_17D8F0(local);
func_17D834(local, arg2);
func_17D840(local, arg3);
func_17D930(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(obj) + 0xdcu), local);
*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(obj) + 0x24u) = 0u;

void* r2 = nullptr;
if (g_flag_6190 != 0u) {
    r2 = func_543010(g_ptr_6194);
}
void* res = func_190A78(&g_anchor_6198, 1u, r2);

void* t = nullptr;
if (res != nullptr) {
    t = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(res) + 0xcu);
}
void* self = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(t) + 0x90u);

typedef void (*VFunc)(void*, uint32_t, uint32_t, uint32_t, uint32_t, void*, uint32_t);
typedef void (*ReleaseFunc)(void*);
void* vtbl = *reinterpret_cast<void**>(self);
VFunc fn = *reinterpret_cast<VFunc*>(reinterpret_cast<uintptr_t>(vtbl) + 0x20u);
uint32_t h = *reinterpret_cast<uint16_t*>(a0 + 0x1cu);
fn(self, h, 6u, 1u, 1u, obj, 0u);

uint32_t* refp = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(obj) + 4u);
uint32_t cnt = __atomic_sub_fetch(refp, 1u, __ATOMIC_RELAXED);
if (cnt == 0u) {
    uint8_t* done = reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(obj) + 8u);
    if (*done == 0u) {
        *done = 1u;
        void* obj_vtbl = *reinterpret_cast<void**>(obj);
        ReleaseFunc release_fn = *reinterpret_cast<ReleaseFunc*>(
            reinterpret_cast<uintptr_t>(obj_vtbl) + 4u);
        release_fn(obj);
    }
}

return local;
}
