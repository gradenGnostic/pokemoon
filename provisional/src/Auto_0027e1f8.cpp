// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* fn_get_thread_local_storage(void);
extern uint32_t g_0027e250;
extern uint32_t* g_ptr_0027e254;
extern uint32_t fn_svc_0x32(uint32_t arg0);
extern "C" uint32_t Auto_0027e1f8(uint8_t arg0, uint16_t arg1, uint16_t arg2, uint16_t arg3, uint16_t arg4) __asm__("Auto_0027e1f8");
extern "C" uint32_t Auto_0027e1f8(uint8_t arg0, uint16_t arg1, uint16_t arg2, uint16_t arg3, uint16_t arg4) {
uint8_t* buf = fn_get_thread_local_storage() + 0x80;
*(uint32_t*)(buf + 0) = g_0027e250;
*(uint8_t*)(buf + 4) = arg0;
*(uint16_t*)(buf + 8) = arg1;
*(uint16_t*)(buf + 12) = arg2;
*(uint16_t*)(buf + 16) = arg3;
*(uint16_t*)(buf + 20) = arg4;
uint32_t r = fn_svc_0x32(*g_ptr_0027e254);
if ((r & 0x80000000u) == 0) {
    return *(uint32_t*)(buf + 4);
}
return r;
}
