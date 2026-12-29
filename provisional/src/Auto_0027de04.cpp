// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t svc_0x32(uint32_t);
extern uint32_t g_0027DE3C;
extern "C" int32_t Auto_0027de04(uint8_t* arg0) __asm__("Auto_0027de04");
extern "C" int32_t Auto_0027de04(uint8_t* arg0) {
static thread_local uint8_t tls_block[0x100] = {};
uint8_t* tls = tls_block;
uint32_t* cmd = reinterpret_cast<uint32_t*>(tls + 0x80);
*cmd = 0x003C0000U;
uint32_t handle = g_0027DE3C;
int32_t res = svc_0x32(handle);
if (res >= 0) {
    *arg0 = tls[0x88];
    return *reinterpret_cast<int32_t*>(tls + 0x84);
}
return res;
}
