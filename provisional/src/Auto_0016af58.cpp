// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_pointer();
int32_t svc_0x32(uint32_t);
extern uint32_t CONST_0016AFA4;
extern "C" uint32_t Auto_0016af58(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, int32_t arg6) __asm__("Auto_0016af58");
extern "C" uint32_t Auto_0016af58(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, int32_t arg6) {
void* tp = get_thread_pointer();
uint32_t* tl = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(tp) + 0x80);
*tl = CONST_0016AFA4;
tl[1] = arg1;
tl[2] = arg2;
tl[3] = arg3;
tl[4] = arg4;
tl[5] = static_cast<uint32_t>(arg6);
tl[6] = (static_cast<uint32_t>(arg6) << 14) | 2u;
tl[7] = arg5;
int32_t res = static_cast<int32_t>(svc_0x32(*arg0));
if (res >= 0) return tl[1];
return static_cast<uint32_t>(res);
}
