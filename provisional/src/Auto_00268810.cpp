// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0026886C;
uint8_t* get_thread_local_storage();
uint32_t svc_0x32(uint32_t arg0);
extern "C" uint32_t Auto_00268810(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_00268810");
extern "C" uint32_t Auto_00268810(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
uint32_t* l_tls;
uint32_t l_result;
l_tls = (uint32_t*)(get_thread_local_storage() + 0x80);
l_tls[0] = DAT_0026886C;
l_tls[1] = arg1;
l_tls[2] = arg3;
l_tls[3] = arg5;
l_tls[4] = 0xc00u | (arg3 << 14) | 2u;
l_tls[5] = arg2;
l_tls[6] = 0x0au | (arg5 << 4);
l_tls[7] = arg4;
l_result = svc_0x32(*arg0);
if ((int32_t)l_result >= 0) {
    l_result = l_tls[1];
}
return l_result;
}
