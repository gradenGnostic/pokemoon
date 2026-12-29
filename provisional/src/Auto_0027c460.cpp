// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t svc_0x32(uint32_t);
extern uint32_t g_0027C49C;
extern uint32_t g_0027C4A0;
extern "C" int32_t Auto_0027c460(uint32_t arg0, uint8_t* arg1) __asm__("Auto_0027c460");
extern "C" int32_t Auto_0027c460(uint32_t arg0, uint8_t* arg1) {
static thread_local uint8_t tls_block[0x100] = {};
uint8_t* tls = tls_block;
uint32_t* cmd = reinterpret_cast<uint32_t*>(tls + 0x80);
*cmd = g_0027C49C;
*reinterpret_cast<uint32_t*>(tls + 0x84) = arg0;
uint32_t handle = g_0027C4A0;
int32_t res = svc_0x32(handle);
if (res >= 0) {
    *arg1 = tls[0x88];
    return *reinterpret_cast<int32_t*>(tls + 0x84);
}
return res;
}
