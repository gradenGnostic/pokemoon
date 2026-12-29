// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void fn_002389c4(void*);
extern void* fn_00232050(void);
extern void fn_00242d9c(void*, uint16_t, uint32_t);
extern uint32_t fn_0024310c(void*, void*);
extern void fn_00242d80(void*, uint32_t);
extern void fn_002343fc(void*, const void*, uint32_t);
extern void fn_001ca2ac(void*, int32_t);
extern void fn_001e8150(void*, uintptr_t);
extern uint32_t fn_004843bc(void*, uint32_t);
extern uint32_t fn_001a0ecc(void*, void*, void*);
extern void fn_00238b34(void*);
extern uint32_t DAT_0022c01c;
extern uintptr_t DAT_0022c020;
extern "C" uint32_t Auto_0022beb0(void* arg0, int32_t* arg1, uint32_t arg2, uint32_t* arg3, int32_t arg4) __asm__("Auto_0022beb0");
extern "C" uint32_t Auto_0022beb0(void* arg0, int32_t* arg1, uint32_t arg2, uint32_t* arg3, int32_t arg4) {
uint32_t storage[16];
    uint8_t* const buf = reinterpret_cast<uint8_t*>(storage);
    uint8_t* const self = reinterpret_cast<uint8_t*>(arg0);

    fn_002389c4(buf);

    uintptr_t manager = reinterpret_cast<uintptr_t>(fn_00232050());
    if (manager != 0u) {
        manager = *reinterpret_cast<uintptr_t*>(manager + 0x0cu);
    }
    void* const object = reinterpret_cast<void*>(manager + 0x50u);

    {
        uintptr_t const* const vtable = *reinterpret_cast<uintptr_t const* const*>(object);
        reinterpret_cast<void (*)(void*)>(vtable[2])(object);
    }

    const uint16_t field20 = static_cast<uint16_t>(self[0x20]) |
                             (static_cast<uint16_t>(self[0x21]) << 8);
    fn_00242d9c(buf, field20, 1u);

    if (fn_0024310c(buf, arg1) == 0u) {
        uintptr_t const* const vtable = *reinterpret_cast<uintptr_t const* const*>(object);
        reinterpret_cast<void (*)(void*)>(vtable[3])(object);
        fn_00238b34(buf);
        return 0u;
    }

    fn_00242d80(buf, 0x16u);
    fn_002343fc(buf, arg3, 4u);
    fn_001ca2ac(buf, arg4);

    if (arg1 != 0) {
        fn_001e8150(arg1, arg2);
    }

    *reinterpret_cast<uint32_t*>(DAT_0022c020 + 0x54u) = DAT_0022c01c;

    if ((self[0x34] != 0u) && (fn_004843bc(arg0, 0x10u) != 0u)) {
        uintptr_t const* const vtable = *reinterpret_cast<uintptr_t const* const*>(object);
        reinterpret_cast<void (*)(void*)>(vtable[3])(object);
        const uint32_t result = fn_001a0ecc(arg0, arg1, buf);
        fn_00238b34(buf);
        return result;
    }

    const uint32_t result = fn_001a0ecc(arg0, arg1, buf);
    {
        uintptr_t const* const vtable = *reinterpret_cast<uintptr_t const* const*>(object);
        reinterpret_cast<void (*)(void*)>(vtable[3])(object);
    }
    fn_00238b34(buf);
    return result;
}
