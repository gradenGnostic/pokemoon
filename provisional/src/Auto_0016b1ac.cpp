// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_pointer();
int32_t svc_0x32(uint32_t);
extern uint32_t CONST_0016B1F8;
extern "C" int32_t Auto_0016b1ac(int32_t* arg0, uint32_t* arg1, uint8_t arg2) __asm__("Auto_0016b1ac");
extern "C" int32_t Auto_0016b1ac(int32_t* arg0, uint32_t* arg1, uint8_t arg2) {
void* tp = get_thread_pointer();
uint8_t* tl = reinterpret_cast<uint8_t*>(tp) + 0x80;
*reinterpret_cast<uint32_t*>(tl) = CONST_0016B1F8;
*reinterpret_cast<uint8_t*>(tl + 4) = arg2;
int32_t res = static_cast<int32_t>(svc_0x32(*reinterpret_cast<uint32_t*>(arg0)));
if (res >= 0) {
uint32_t* src = reinterpret_cast<uint32_t*>(tl + 8);
arg1[0] = src[0];
arg1[1] = src[1];
arg1[2] = src[2];
arg1[3] = *reinterpret_cast<uint32_t*>(tl + 0x14);
return *reinterpret_cast<int32_t*>(tl + 4);
}
return res;
}
