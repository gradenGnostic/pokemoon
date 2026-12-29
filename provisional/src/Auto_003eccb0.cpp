// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003ecd34;
extern void *FUN_003ed440(void *);
extern void FUN_0030181c(void *);
extern "C" void Auto_003eccb0(void* arg0) __asm__("Auto_003eccb0");
extern "C" void Auto_003eccb0(void* arg0) {
*(uint32_t *)arg0 = DAT_003ecd34;
{
    void *slot = *(void **)((uint8_t *)arg0 + 0x18);
    void *obj = *(void **)slot;
    ((void (*)(void *))*(uintptr_t *)((uint8_t *)*(void **)obj + 8))(obj);
}
{
    void *slot = *(void **)((uint8_t *)arg0 + 0x18);
    void *obj = *(void **)slot;
    if (obj != 0) {
        ((void (*)(void *))*(uintptr_t *)((uint8_t *)*(void **)obj + 4))(obj);
        *(void **)slot = 0;
    }
}
{
    void *slot = *(void **)((uint8_t *)arg0 + 0x1C);
    void *obj = *(void **)slot;
    if (obj != 0) {
        ((void (*)(void *))*(uintptr_t *)((uint8_t *)*(void **)obj + 4))(obj);
        *(void **)slot = 0;
    }
}
FUN_0030181c(FUN_003ed440(arg0));
}
