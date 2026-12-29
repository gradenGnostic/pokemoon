// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* cp15_read_thread_local_storage(void);
extern int32_t svc_0x32_send_sync_request(uint32_t arg0);
extern uint32_t* g_001701D8;
extern "C" uint32_t Auto_001701ac() __asm__("Auto_001701ac");
extern "C" uint32_t Auto_001701ac() {
uint32_t* tls;
uint32_t* cmd;
int32_t res;

tls = cp15_read_thread_local_storage();
cmd = tls + 0x20;
*cmd = 0x30000u;
res = svc_0x32_send_sync_request(*g_001701D8);
if (res >= 0) {
    return *(cmd + 1);
}
return (uint32_t)res;
}
