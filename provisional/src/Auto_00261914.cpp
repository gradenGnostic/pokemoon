// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* get_thread_local_region(void);
int32_t svc_0x32(uint32_t arg0);
extern uint32_t literal_00261984;
extern "C" uint32_t Auto_00261914(uint32_t* arg0, uint32_t arg1, uint16_t arg2, uint8_t arg3, uint32_t arg4, int32_t arg5, uint32_t arg6, uint8_t arg7) __asm__("Auto_00261914");
extern "C" uint32_t Auto_00261914(uint32_t* arg0, uint32_t arg1, uint16_t arg2, uint8_t arg3, uint32_t arg4, int32_t arg5, uint32_t arg6, uint8_t arg7) {
uint8_t* tls = get_thread_local_region();
uint32_t* cmd = (uint32_t*)(tls + 0x80);
cmd[0] = literal_00261984;
cmd[1] = arg1;
*(uint16_t*)((uint8_t*)cmd + 8) = arg2;
*((uint8_t*)cmd + 12) = arg3;
cmd[4] = (uint32_t)arg5;
cmd[5] = arg6;
*((uint8_t*)cmd + 24) = arg7;
cmd[7] = (0x1400u | ((uint32_t)arg5 << 16)) | 2u;
cmd[8] = arg4;
{
    uint32_t res = (uint32_t)svc_0x32(*arg0);
    if ((res & 0x80000000u) == 0) {
        return cmd[1];
    }
    return res;
}
}
