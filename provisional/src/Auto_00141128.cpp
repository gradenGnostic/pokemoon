// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef void* (*fn5_t)(void*, void**, void*, uint32_t, void*);
typedef void* (*fn5b_t)(void*, int32_t, void*, uint32_t, void*);
typedef void* (*fn1_t)(void*);
typedef void (*fn1_void_t)(void*);
extern void* FUN_00143f5c(void*);
extern void* FUN_0014127c(void*, void**, void*, uint32_t, void*);
extern "C" void* Auto_00141128(void* arg0, int32_t arg1, void* arg2, void* arg3, uint32_t arg4, void* arg5) __asm__("Auto_00141128");
extern "C" void* Auto_00141128(void* arg0, int32_t arg1, void* arg2, void* arg3, uint32_t arg4, void* arg5) {
auto load_uptr = [](void* base, uintptr_t off) -> uintptr_t {
    const uint8_t* p = reinterpret_cast<const uint8_t*>(base) + off;
    uintptr_t v = 0;
    for (uintptr_t i = 0; i < sizeof(uintptr_t); ++i) {
        v |= static_cast<uintptr_t>(p[i]) << (8u * i);
    }
    return v;
};
auto store_uptr = [](void* base, uintptr_t off, uintptr_t v) {
    uint8_t* p = reinterpret_cast<uint8_t*>(base) + off;
    for (uintptr_t i = 0; i < sizeof(uintptr_t); ++i) {
        p[i] = static_cast<uint8_t>(v >> (8u * i));
    }
};
static uint8_t error_storage;
void* err = &error_storage;
void* cached = reinterpret_cast<void*>(load_uptr(arg5, 0x148));
if (cached != 0) {
    return cached;
}
if (arg1 == 1) {
    void* current = reinterpret_cast<void*>(load_uptr(arg0, 4));
    void* mgr = reinterpret_cast<void*>(load_uptr(arg5, 4));
    fn5_t cb = &FUN_0014127c;
    if (mgr != 0) {
        uintptr_t raw_cb = load_uptr(mgr, 4);
        if (raw_cb != 0) {
            cb = reinterpret_cast<fn5_t>(raw_cb);
        }
    }
    void* chosen = arg3;
    if (chosen == 0) {
        if (arg2 == 0) {
            store_uptr(arg5, 0x148, reinterpret_cast<uintptr_t>(err));
            return err;
        }
        if (((arg4 & 1u) != 0) && (current != 0)) {
            chosen = current;
        } else {
            void* subresult = FUN_00143f5c(arg2);
            void* call_mgr = reinterpret_cast<void*>(load_uptr(arg5, 4));
            void* cb_result = cb(call_mgr, &chosen, subresult, 2u, arg5);
            if (cb_result != 0) {
                store_uptr(arg5, 0x148, reinterpret_cast<uintptr_t>(cb_result));
                return cb_result;
            }
            if (chosen == 0) {
                chosen = current;
                if (chosen == 0) {
                    store_uptr(arg5, 0x148, reinterpret_cast<uintptr_t>(err));
                    return err;
                }
            }
        }
    }
    if (chosen != current) {
        if (current != 0) {
            reinterpret_cast<fn1_void_t>(load_uptr(current, 0x18))(arg0);
        }
        store_uptr(arg0, 4, reinterpret_cast<uintptr_t>(chosen));
        void* activate_result = reinterpret_cast<fn1_t>(load_uptr(chosen, 0x14))(arg0);
        if (activate_result != 0) {
            store_uptr(arg5, 0x148, reinterpret_cast<uintptr_t>(activate_result));
            return activate_result;
        }
    }
    store_uptr(arg0, 0x1c, load_uptr(arg2, 8));
}
void* current2 = reinterpret_cast<void*>(load_uptr(arg0, 4));
if (current2 == 0) {
    store_uptr(arg5, 0x148, reinterpret_cast<uintptr_t>(err));
    return err;
}
return reinterpret_cast<fn5b_t>(load_uptr(current2, 0x1c))(arg0, arg1, arg2, arg4, arg5);
}
