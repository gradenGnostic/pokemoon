// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* g_002B3400_guard_ptr;
extern void* g_002B3400_obj_ptr;
extern void* g_002B3408_ptr;
extern void* g_002B340C_ptr;
extern uint32_t g_002B3404_word;
int32_t FUN_00302988(void* arg0);
void* FUN_00100050(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint32_t Auto_002b3364() __asm__("Auto_002b3364");
extern "C" uint32_t Auto_002b3364() {
if (((*g_002B3400_guard_ptr) & 1u) == 0) {
  if (FUN_00302988(g_002B3400_obj_ptr) != 0) {
    uint8_t* l_obj = (uint8_t*)FUN_00100050(g_002B3408_ptr, g_002B340C_ptr, 12u, 3u);
    *(uint32_t*)(l_obj + 0x24) = 0u;
    *(uint8_t*)(l_obj + 0x28) = 0u;
    *(uint32_t*)(l_obj + 0x2c) = 0u;
    *(uint32_t*)(l_obj + 0x30) = 0u;
    *(uint32_t*)(l_obj + 0x34) = 0xFFFFFFFFu;
    *(uint32_t*)(l_obj + 0x3c) = 0u;
    *(uint16_t*)(l_obj + 0x40) = 0u;
    *(uint32_t*)(l_obj + 0x44) = 0u;
    *(uint16_t*)(l_obj + 0x48) = 0u;
    *(uint32_t*)(l_obj + 0x4c) = 0u;
    *(uint32_t*)(l_obj + 0x50) = 0u;
    *(uint32_t*)(l_obj + 0x54) = 0xFFFFFFFFu;
    *(uint32_t*)(l_obj + 0x64) = 0u;
    *(uint32_t*)(l_obj + 0x68) = 0u;
  }
}
return g_002B3404_word;
}
