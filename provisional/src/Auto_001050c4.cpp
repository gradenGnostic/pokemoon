// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_pointer();
int32_t svc_call(uint32_t);
extern "C" uint32_t Auto_001050c4() __asm__("Auto_001050c4");
extern "C" uint32_t Auto_001050c4() {
void* tp = get_thread_pointer();
uint8_t* p = reinterpret_cast<uint8_t*>(tp) + 0x80;
*reinterpret_cast<uint32_t*>(p) = *reinterpret_cast<uint32_t*>(0x001050F8);
*reinterpret_cast<uint32_t*>(p + 4) = 0x20;
int32_t ret = svc_call(*reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(0x001050FC)));
if (ret >= 0) return *reinterpret_cast<uint32_t*>(p + 4);
return static_cast<uint32_t>(ret);
}
