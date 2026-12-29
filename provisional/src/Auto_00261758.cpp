// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* arm_get_tls(void);
extern int32_t svc_0x32(uint32_t arg0);
extern uint32_t DAT_002617c8;
extern "C" int32_t Auto_00261758(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, const uint32_t* arg4, uint16_t arg5) __asm__("Auto_00261758");
extern "C" int32_t Auto_00261758(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, const uint32_t* arg4, uint16_t arg5) {
uint8_t* tls = arm_get_tls();
uint8_t* buf = tls + 0x80;
*(uint32_t*)(buf + 0x00) = DAT_002617c8;
*(uint32_t*)(buf + 0x04) = arg3;
const uint32_t* src = arg4;
uint32_t* dst = (uint32_t*)(buf + 0x08);
dst[0] = src[0];
dst[1] = src[1];
dst[2] = src[2];
dst[3] = src[3];
dst[4] = src[4];
dst[5] = src[5];
dst[6] = src[6];
dst[7] = src[7];
*(uint32_t*)(buf + 0x28) = src[8];
*(uint32_t*)(buf + 0x2c) = src[9];
*(uint16_t*)(buf + 0x30) = arg5;
*(uint32_t*)(buf + 0x38) = arg2;
*(uint32_t*)(buf + 0x34) = 0;
int32_t r = svc_0x32(*arg0);
if (r < 0) {
    return r;
}
*arg1 = *(uint32_t*)(buf + 0x0c);
return (int32_t)*(uint32_t*)(buf + 0x04);
}
