// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00537fa4(uint32_t arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00537fa4");
extern "C" uint32_t Auto_00537fa4(uint32_t arg0, uint32_t arg1, uint32_t arg2) {
uintptr_t r4 = *(uintptr_t *)(uintptr_t)0x00538074u;
if (arg0 == 0) {
    return r4;
}
if (arg2 == 0) {
    uint32_t lit2 = *(uint32_t *)(uintptr_t)0x00538078u;
    uint32_t lit_ip = *(uint32_t *)(uintptr_t)0x0053807Cu;
    uint32_t r0v = *(uint32_t *)(uintptr_t)arg0;
    ((void (*)(uint32_t, uintptr_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x00146C30u)(r0v, r4, 0u, 0u, 0x6Bu, lit_ip, lit2);
    return r4;
}
{
    uintptr_t iptr = *(uintptr_t *)(uintptr_t)(arg0 + 0x28u);
    if (iptr == 0) {
        uint32_t lit2 = *(uint32_t *)(uintptr_t)0x00538084u;
        uint32_t lit_ip = *(uint32_t *)(uintptr_t)0x0053807Cu;
        uintptr_t r1 = *(uintptr_t *)(uintptr_t)0x00538080u;
        uint32_t r0v = *(uint32_t *)(uintptr_t)arg0;
        r4 = r1;
        ((void (*)(uint32_t, uintptr_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x00146C30u)(r0v, r1, 4u, 0u, 0x6Bu, lit_ip, lit2);
        return r4;
    }
    {
        uintptr_t fn = *(uintptr_t *)(uintptr_t)(iptr + 0xCu);
        if (fn == 0) {
            uint32_t lit2 = *(uint32_t *)(uintptr_t)0x0053808Cu;
            uint32_t lit_ip = *(uint32_t *)(uintptr_t)0x0053807Cu;
            uintptr_t r1 = *(uintptr_t *)(uintptr_t)0x00538088u;
            uint32_t r0v = *(uint32_t *)(uintptr_t)arg0;
            r4 = r1;
            ((void (*)(uint32_t, uintptr_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x00146C30u)(r0v, r1, 5u, 0u, 0x6Bu, lit_ip, lit2);
            return r4;
        }
        r4 = ((uintptr_t (*)(uintptr_t, uint32_t, uint32_t, uint32_t))(uintptr_t)fn)(arg0, arg1, arg2, 0x6Bu);
        return r4;
    }
}
}
