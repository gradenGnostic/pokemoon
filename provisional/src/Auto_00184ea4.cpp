// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0053f5ec(void *local_state, int32_t value);
extern void FUN_0053f478(void *local_state);
extern void FUN_0053f74c(void *local_state);
extern "C" uint32_t Auto_00184ea4(int32_t arg0, int32_t* arg1, int32_t* arg2) __asm__("Auto_00184ea4");
extern "C" uint32_t Auto_00184ea4(int32_t arg0, int32_t* arg1, int32_t* arg2) {
uint8_t local_state[16];
FUN_0053f5ec(local_state, arg0);
for (;;) {
    uintptr_t obj = *(uintptr_t *)(local_state + 8);
    if (obj == 0) {
        FUN_0053f74c(local_state);
        return 0;
    }
    uintptr_t vptr = *(uintptr_t *)obj;
    int32_t kind = ((int32_t (*)(uintptr_t))*(uintptr_t *)(vptr + 0x1C))(obj);
    if (kind == 2 && *(uint8_t *)(obj + 0x10) == 1 && *(int32_t *)(obj + 0x80) == *arg1) {
        if (*arg2 == 0 || *(int32_t *)(obj + 0x70) == *arg2) {
            *(uint32_t *)local_state = *(uint32_t *)(uintptr_t)0x00184FE8u;
            int32_t prev = __sync_fetch_and_sub((volatile int32_t *)(obj + 4), 1);
            if (prev == 1 && *(volatile uint8_t *)(obj + 8) == 0) {
                *(uint8_t *)(obj + 8) = 1;
                ((void (*)(uintptr_t))*(uintptr_t *)(vptr + 4))(obj);
            }
            return 1;
        }
    }
    FUN_0053f478(local_state);
}
}
