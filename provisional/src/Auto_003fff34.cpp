// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00105500(uint32_t arg0, void* arg1);
void FUN_0035ab10(void* arg0, void* arg1);
void FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t g_00400084;
extern uint32_t g_00400088;
extern uint32_t g_0040008c;
extern "C" void Auto_003fff34(void* arg0) __asm__("Auto_003fff34");
extern "C" void Auto_003fff34(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t kind = self[0x30];
uint8_t* obj = 0;
if (kind == 2) {
    obj = (uint8_t*)FUN_00105500(0x34u, (void*)(uintptr_t)(*(uint32_t*)(self + 4)));
    if (obj != 0) {
        *(uint32_t*)(obj + 4) = 0;
        obj[8] = 0;
        *(uint32_t*)(obj + 0x0c) = 0;
        *(uint32_t*)(obj + 0x10) = 0;
        *(uint32_t*)(obj + 0x14) = 0;
        *(uint32_t*)(obj + 0x18) = 0;
        *(uint32_t*)(obj + 0x1c) = 0;
        *(uint32_t*)(obj + 0x00) = g_00400084;
        *(uint32_t*)(obj + 0x20) = 0;
        *(uint32_t*)(obj + 0x24) = 0;
        *(uint32_t*)(obj + 0x2c) = 0xFFFFFFFFu;
        *(uint32_t*)(obj + 0x28) = 0;
        *(uint32_t*)(obj + 0x30) = 0;
    }
} else if (kind == 3) {
    obj = (uint8_t*)FUN_00105500(0x28u, (void*)(uintptr_t)(*(uint32_t*)(self + 4)));
    if (obj != 0) {
        *(uint32_t*)(obj + 4) = 0;
        obj[8] = 0;
        *(uint32_t*)(obj + 0x0c) = 0;
        *(uint32_t*)(obj + 0x10) = 0;
        *(uint32_t*)(obj + 0x14) = 0;
        *(uint32_t*)(obj + 0x18) = 0;
        *(uint32_t*)(obj + 0x1c) = 0;
        *(uint32_t*)(obj + 0x00) = g_00400088;
        *(uint32_t*)(obj + 0x20) = 0;
        obj[0x24] = 0;
    }
} else if (kind == 4) {
    obj = (uint8_t*)FUN_00105500(0x2cu, (void*)(uintptr_t)(*(uint32_t*)(self + 4)));
    if (obj != 0) {
        *(uint32_t*)(obj + 4) = 0;
        obj[8] = 0;
        *(uint32_t*)(obj + 0x0c) = 0;
        *(uint32_t*)(obj + 0x10) = 0;
        *(uint32_t*)(obj + 0x14) = 0;
        *(uint32_t*)(obj + 0x18) = 0;
        *(uint32_t*)(obj + 0x1c) = 0;
        *(uint32_t*)(obj + 0x24) = g_0040008c + 0x30u;
        *(uint32_t*)(obj + 0x00) = g_0040008c;
        *(uint32_t*)(obj + 0x20) = 0;
        obj[0x28] = 0;
    }
} else {
    FUN_0035be88(0u, 0u, 0u, 0u);
    return;
}
FUN_0035ab10(arg0, obj);
*(uint32_t*)(obj + 0x1c) = (uint32_t)(uintptr_t)(self + 0x18);
*(uint32_t*)(obj + 0x20) = (uint32_t)(uintptr_t)self;
self[0x49] = 0;
}
