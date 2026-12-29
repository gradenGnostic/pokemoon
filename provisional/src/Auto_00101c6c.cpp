// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_002fe8fc(void *arg0);
extern uint32_t FUN_002feaa8(void *arg0);
extern "C" uint32_t Auto_00101c6c() __asm__("Auto_00101c6c");
extern "C" uint32_t Auto_00101c6c() {
uint32_t p = *(uint32_t *)(uintptr_t)0x00101CACU;
uint32_t a = *(uint32_t *)(uintptr_t)0x00101CA4U;
uint32_t b = *(uint32_t *)(uintptr_t)0x00101CA8U;
uint32_t r4 = (*(uint32_t *)((uint8_t *)(uintptr_t)p + 0x4CU)) & ~1U;
uint32_t ret = FUN_002fe8fc((void *)(uintptr_t)a);
ret = FUN_002fe8fc((void *)(uintptr_t)b);
ret = FUN_002fe8fc((void *)(uintptr_t)p);
while (r4 != 0U) {
    uint32_t r5 = (*(uint32_t *)((uint8_t *)(uintptr_t)r4 + 0x4CU)) & ~1U;
    ret = FUN_002fe8fc((void *)(uintptr_t)r4);
    ret = FUN_002feaa8((void *)(uintptr_t)r4);
    r4 = r5;
}
return ret;
}
