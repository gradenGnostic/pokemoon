// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_FUN_0057c948_type;
void FUN_00334ed8(uint32_t arg0, uintptr_t arg1);
void FUN_0057c948(uint8_t* arg0, uint8_t* arg1, int32_t arg2);
extern "C" void Auto_0057c948(uint8_t* arg0, uint8_t* arg1, int32_t arg2) __asm__("Auto_0057c948");
extern "C" void Auto_0057c948(uint8_t* arg0, uint8_t* arg1, int32_t arg2) {
typedef uintptr_t (*VFn)(uintptr_t);
if (arg0 != 0) {
    uintptr_t obj = (uintptr_t)*(uint32_t*)(arg0 + 8);
    uint32_t typeId = g_FUN_0057c948_type;
    uintptr_t res = ((VFn)*(uint32_t*)(obj + 8))((uintptr_t)(arg0 + 8));
    uint8_t* node = 0;
    if (res != 0) {
        uintptr_t cur = res;
        while (cur != 0) {
            if (*(uint32_t*)cur == typeId) {
                node = arg0;
                break;
            }
            cur = (uintptr_t)*(uint32_t*)(cur + 4);
        }
    }
    if ((node != 0) && (*(uint32_t*)(node + 0xB4) != 0)) {
        FUN_00334ed8(*(uint32_t*)(arg1 + 4), (uintptr_t)node);
    }
}
{
    uint8_t* child = (uint8_t*)(uintptr_t)*(uint32_t*)(arg0 + 0x18);
    while (child != 0) {
        uintptr_t obj = (uintptr_t)*(uint32_t*)(child + 8);
        uint32_t typeId = g_FUN_0057c948_type;
        uintptr_t res = ((VFn)*(uint32_t*)(obj + 8))((uintptr_t)(child + 8));
        uint8_t* node = 0;
        if (res != 0) {
            uintptr_t cur = res;
            while (cur != 0) {
                if (*(uint32_t*)cur == typeId) {
                    node = child;
                    break;
                }
                cur = (uintptr_t)*(uint32_t*)(cur + 4);
            }
        }
        if ((node != 0) && (*(uint32_t*)(node + 0xB4) != 0)) {
            FUN_00334ed8(*(uint32_t*)(arg1 + 4), (uintptr_t)node);
        }
        child = (uint8_t*)(uintptr_t)*(uint32_t*)(child + 0x18);
    }
}
if (arg2 != 0) {
    int32_t depth = arg2 - 1;
    uint8_t* inner = (uint8_t*)(uintptr_t)*(uint32_t*)(arg0 + 0x10);
    if (inner != 0) {
        FUN_0057c948(inner, arg1, depth);
    }
    {
        uint8_t* it = (uint8_t*)(uintptr_t)*(uint32_t*)(arg0 + 0x18);
        while (it != 0) {
            uint8_t* itInner = (uint8_t*)(uintptr_t)*(uint32_t*)(it + 0x10);
            if (itInner != 0) {
                FUN_0057c948(itInner, arg1, depth);
            }
            it = (uint8_t*)(uintptr_t)*(uint32_t*)(it + 0x18);
        }
    }
}
}
