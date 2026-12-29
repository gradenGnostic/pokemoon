// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003577c8(void);
extern "C" void Auto_00357314() __asm__("Auto_00357314");
extern "C" void Auto_00357314() {
uint8_t* base = (uint8_t*)FUN_003577c8();
uint32_t i = 0;
do {
    uint8_t* obj = *(uint8_t**)(base + i * 4u);
    if (obj != 0) {
        uint8_t* vtbl = *(uint8_t**)obj;
        int32_t (*fn1c)(void*) = *(int32_t (**)(void*))(vtbl + 0x1c);
        if (fn1c(obj) == 0) {
            obj = *(uint8_t**)(base + i * 4u);
            vtbl = *(uint8_t**)obj;
            void (*fn04)(void*) = *(void (**)(void*))(vtbl + 0x4);
            fn04(obj);
        }
    }
    i = i + 1u;
} while (i < 4u);
}
