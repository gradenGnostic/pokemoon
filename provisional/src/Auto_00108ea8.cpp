// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* get_thread_pointer(void);
uint32_t svc_0x32(uint32_t, uint32_t);
extern "C" uint32_t Auto_00108ea8(uint32_t* arg0) __asm__("Auto_00108ea8");
extern "C" uint32_t Auto_00108ea8(uint32_t* arg0) {
uint8_t* tp = get_thread_pointer();
*reinterpret_cast<uint32_t*>(tp + 0x80) = 0x00120000u;
uint32_t res = svc_0x32(*arg0, 0x00120000u);
if ((res & 0x80000000u) == 0u) res = *reinterpret_cast<uint32_t*>(tp + 0x84);
return res;
}
