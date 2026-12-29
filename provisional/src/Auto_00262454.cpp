// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* get_thread_pointer();
int32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_00262454() __asm__("Auto_00262454");
extern "C" uint32_t Auto_00262454() {
uint32_t* tp = get_thread_pointer();
tp[32] = 0x00270000;
uint32_t v = *reinterpret_cast<const uint32_t*>(*reinterpret_cast<const uint32_t*>(0x00262480));
int32_t res = svc_0x32(v);
if (res >= 0) return tp[33];
return static_cast<uint32_t>(res);
}
