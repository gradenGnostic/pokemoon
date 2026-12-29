// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uintptr_t get_thread_pointer(void);
int32_t svc_0x32(uint32_t);
extern uintptr_t DAT_0027c970;
extern uintptr_t DAT_0027c974;
extern "C" uint32_t Auto_0027c93c(uint8_t arg0) __asm__("Auto_0027c93c");
extern "C" uint32_t Auto_0027c93c(uint8_t arg0) {
uintptr_t _tp = get_thread_pointer();
*(uint32_t *)(_tp + 0x80) = (uint32_t)DAT_0027c970;
*(uint8_t *)(_tp + 0x84) = arg0;
uint32_t _handle = *(uint32_t *)DAT_0027c974;
int32_t _res = svc_0x32(_handle);
if (_res >= 0) {
    return *(uint32_t *)(_tp + 0x84);
}
return (uint32_t)_res;
}
