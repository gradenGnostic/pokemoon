// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t DAT_0018E240;
extern uintptr_t DAT_0018E244;
extern uintptr_t DAT_0018E248;
extern uintptr_t DAT_0018E24C;
extern uintptr_t DAT_0018E250;
extern void FUN_001824AC(uintptr_t, uint32_t, uintptr_t, uint32_t);
extern uintptr_t FUN_00543010(uintptr_t);
extern void FUN_00190A78(uintptr_t, uint32_t, uintptr_t);
extern uintptr_t FUN_0017A570(uint32_t);
extern uintptr_t FUN_002389C4(uintptr_t);
extern void FUN_002343FC(uintptr_t, uintptr_t, uint32_t);
typedef void (*FUN_0018E0F4_VFUNC)(uintptr_t, uintptr_t, uint32_t, uint32_t, uintptr_t, uintptr_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void* Auto_0018e0f4(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, const uint32_t* arg4) __asm__("Auto_0018e0f4");
extern "C" void* Auto_0018e0f4(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, const uint32_t* arg4) {
uint32_t field = *reinterpret_cast<const uint32_t*>(reinterpret_cast<uintptr_t>(arg1) + 0x58u);
uint32_t saved = 0u;
if ((field & 0x003FFFFFu) == 0u) {
    FUN_001824AC(DAT_0018E244, 0xD3u, DAT_0018E240, 0u);
} else {
    saved = field;
}
uintptr_t selector = 0u;
if (*reinterpret_cast<const uint8_t*>(DAT_0018E248) != 0u) {
    uintptr_t obj = *reinterpret_cast<const uintptr_t*>(DAT_0018E24C);
    selector = FUN_00543010(obj);
}
FUN_00190A78(DAT_0018E250, 4u, selector);
uint32_t saved_reg = saved;
uintptr_t msg = 0u;
uintptr_t alloc = FUN_0017A570(0x40u);
if (alloc != 0u) {
    msg = FUN_002389C4(alloc);
}
uint8_t zero = 0u;
uint8_t two = 2u;
uint8_t arg3_byte = static_cast<uint8_t>(arg3);
FUN_002343FC(msg, reinterpret_cast<uintptr_t>(&zero), 1u);
FUN_002343FC(msg, reinterpret_cast<uintptr_t>(&two), 1u);
FUN_002343FC(msg, reinterpret_cast<uintptr_t>(&saved), 4u);
FUN_002343FC(msg, reinterpret_cast<uintptr_t>(&arg3_byte), 1u);
if (100u > (saved_reg >> 22u)) {
    *reinterpret_cast<uint8_t*>(msg + 0x39u) = 1u;
} else {
    *reinterpret_cast<uint8_t*>(msg + 0x39u) = 2u;
    *reinterpret_cast<uint8_t*>(msg + 0x3Au) = 1u;
}
uint32_t pair[2];
pair[0] = arg4[0];
pair[1] = arg4[1];
uintptr_t target = *reinterpret_cast<const uintptr_t*>(reinterpret_cast<uintptr_t>(arg0) + 0x1Cu);
uintptr_t vtable = *reinterpret_cast<const uintptr_t*>(target);
uintptr_t method = *reinterpret_cast<const uintptr_t*>(vtable + 0x14u);
FUN_0018E0F4_VFUNC vfunc = reinterpret_cast<FUN_0018E0F4_VFUNC>(method);
vfunc(target, reinterpret_cast<uintptr_t>(arg1), arg2, static_cast<uint32_t>(arg3_byte), reinterpret_cast<uintptr_t>(pair), msg, 0u, saved, pair[0], pair[1]);
return reinterpret_cast<void*>(msg);
}
