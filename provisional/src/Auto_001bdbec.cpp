// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001bdbec(void* arg0, int32_t arg1) __asm__("Auto_001bdbec");
extern "C" void Auto_001bdbec(void* arg0, int32_t arg1) {
uint8_t *l_self;
uint8_t l_flag;
l_self = (uint8_t *)arg0;
l_flag = **(uint8_t **)((uintptr_t)0x001BDD1CU);
if (l_flag != 0) {
    void *l_lockObj;
    int32_t l_dec16Done;
    uint16_t l_count;
    l_lockObj = *(void **)((uintptr_t)0x001BDD20U);
    ((void (*)(void *))*(void **)((uint8_t *)*(void **)l_lockObj + 8))(l_lockObj);
    l_dec16Done = 1;
    if (arg1 != 0) {
        *(uint16_t *)(l_self + 0x16) = (uint16_t)(*(uint16_t *)(l_self + 0x16) - 1);
    }
    l_count = (uint16_t)(*(uint16_t *)(l_self + 0x14) - 1);
    *(uint16_t *)(l_self + 0x14) = l_count;
    if (l_count == 0) {
        *(uint16_t *)(l_self + 0x14) = 1;
        l_dec16Done = 0;
    }
    ((void (*)(void *))*(void **)((uint8_t *)*(void **)l_lockObj + 12))(l_lockObj);
    if (l_dec16Done != 0) {
        return;
    }
} else {
    uint16_t l_count;
    if (arg1 != 0) {
        *(uint16_t *)(l_self + 0x16) = (uint16_t)(*(uint16_t *)(l_self + 0x16) - 1);
    }
    l_count = (uint16_t)(*(uint16_t *)(l_self + 0x14) - 1);
    *(uint16_t *)(l_self + 0x14) = l_count;
    if (l_count == 0) {
        *(uint16_t *)(l_self + 0x14) = 1;
    } else {
        return;
    }
}
{
    void *l_ctx;
    void *l_lockObj2;
    int32_t l_needCleanup;
    uint16_t l_count2;
    l_ctx = ((void *(*)(void))(uintptr_t)0x00245A60U)();
    l_ctx = (void *)((uint8_t *)l_ctx + 0x50);
    ((void (*)(void *))*(void **)((uint8_t *)*(void **)l_ctx + 8))(l_ctx);
    l_lockObj2 = *(void **)((uintptr_t)0x001BDD20U);
    l_needCleanup = 0;
    ((void (*)(void *))*(void **)((uint8_t *)*(void **)l_lockObj2 + 8))(l_lockObj2);
    l_count2 = (uint16_t)(*(uint16_t *)(l_self + 0x14) - 1);
    *(uint16_t *)(l_self + 0x14) = l_count2;
    if (l_count2 == 0) {
        l_needCleanup = 1;
    }
    ((void (*)(void *))*(void **)((uint8_t *)*(void **)l_lockObj2 + 12))(l_lockObj2);
    if (l_needCleanup != 0) {
        ((void (*)(void *))(uintptr_t)0x001C03F4U)(arg0);
    }
    ((void (*)(void *))*(void **)((uint8_t *)*(void **)l_ctx + 12))(l_ctx);
    return;
}
}
