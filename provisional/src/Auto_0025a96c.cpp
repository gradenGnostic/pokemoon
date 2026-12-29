// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_guard_25a96c;
extern uint8_t g_obj_25a96c[];
extern int32_t FUN_00302988(void* arg0);
extern "C" uint8_t* Auto_0025a96c() __asm__("Auto_0025a96c");
extern "C" uint8_t* Auto_0025a96c() {
if ((g_guard_25a96c & 1u) == 0) {
    if (FUN_00302988((void*)&g_guard_25a96c) != 0) {
        uint8_t* obj = g_obj_25a96c;
        *(uint32_t*)(obj + 0x00) = 0u;
        *(uint32_t*)(obj + 0x04) = 0u;
        *(uint8_t*)(obj + 0x08) = 0u;
        *(uint8_t*)(obj + 0x0c) = 0u;
        *(uint8_t*)(obj + 0x0e) = 0u;
        *(uint32_t*)(obj + 0x10) = 0u;
        *(uint8_t*)(obj + 0x14) = 1u;
        *(uint32_t*)(obj + 0x18) = 0u;
        *(uint8_t*)(obj + 0x1c) = 1u;
        *(uint8_t*)(obj + 0x30) = 0u;
        *(uint32_t*)(obj + 0x34) = 0u;
        *(uint32_t*)(obj + 0x38) = 0u;
        *(uint32_t*)(obj + 0x3c) = 0xFFFFFFFFu;
        *(uint32_t*)(obj + 0x40) = 0u;
        *(uint32_t*)(obj + 0x44) = 0u;
        *(uint32_t*)(obj + 0x48) = 0u;
        *(uint32_t*)(obj + 0x4c) = 0u;
    }
}
return g_obj_25a96c;
}
