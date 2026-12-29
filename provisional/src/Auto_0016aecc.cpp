// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t DAT_0016af00;
void* get_thread_pointer();
int32_t svc_0x32(uint32_t,uint32_t);
extern "C" int32_t Auto_0016aecc(uint32_t* arg0, uint8_t* arg1) __asm__("Auto_0016aecc");
extern "C" int32_t Auto_0016aecc(uint32_t* arg0, uint8_t* arg1) {
void* tp = get_thread_pointer();
uint32_t* p = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(tp) + 0x80);
*p = DAT_0016af00;
int32_t r = svc_0x32(*arg0, *p);
if (r < 0) return r;
*arg1 = reinterpret_cast<uint8_t*>(p)[8];
return static_cast<int32_t>(p[1]);
}
