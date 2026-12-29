// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_pointer();
int32_t svc_call(uint32_t);
extern "C" int32_t Auto_001060c8(uint32_t* arg0, uint32_t arg1, uint32_t* arg2, uint32_t* arg3) __asm__("Auto_001060c8");
extern "C" int32_t Auto_001060c8(uint32_t* arg0, uint32_t arg1, uint32_t* arg2, uint32_t* arg3) {
void* tp = get_thread_pointer();
uint8_t* p = reinterpret_cast<uint8_t*>(tp) + 0x80;
*reinterpret_cast<uint32_t*>(p) = *reinterpret_cast<uint32_t*>(0x0010611c);
*reinterpret_cast<uint32_t*>(p + 4) = arg1;
int32_t ret = svc_call(*reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(0x00106120)));
if (ret < 0) return ret;
*arg2 = *reinterpret_cast<uint32_t*>(p + 8);
*arg3 = *reinterpret_cast<uint32_t*>(p + 12);
*arg0 = *reinterpret_cast<uint32_t*>(p + 20);
return *reinterpret_cast<uint32_t*>(p + 4);
}
