// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t f_00399fd8(void *arg0, uint32_t arg1);
extern "C" uint32_t Auto_00387494(uint8_t* arg0, void* arg1, uint32_t arg2) __asm__("Auto_00387494");
extern "C" uint32_t Auto_00387494(uint8_t* arg0, void* arg1, uint32_t arg2) {
int32_t count;
uint32_t i;
count = *(int32_t *)(void *)(arg0 + 8);
i = 0u;
if (count > 0) {
    uint8_t *data;
    data = (uint8_t *)(uintptr_t)*(uint32_t *)(void *)arg0;
    do {
        uint32_t off;
        uint16_t val;
        off = i * 28u;
        val = *(uint16_t *)(void *)(data + off + 6u);
        if ((uint32_t)val == arg2) {
            uint32_t field0;
            field0 = *(uint32_t *)(void *)(data + off);
            return f_00399fd8(arg1, (uint32_t)(uint16_t)field0);
        }
        i = i + 1u;
    } while ((int32_t)i < count);
}
return i;
}
