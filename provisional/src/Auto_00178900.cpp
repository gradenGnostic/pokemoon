// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00178958;
uint8_t *get_thread_pointer(void);
int32_t svc_0x32(uint32_t arg0);
extern "C" int32_t Auto_00178900(uint8_t* arg0) __asm__("Auto_00178900");
extern "C" int32_t Auto_00178900(uint8_t* arg0) {
uint8_t *tp = get_thread_pointer();
*(uint32_t *)(tp + 0x80) = 0x00160000u;
uint8_t *r4 = tp + 0x80;
int32_t r0 = svc_0x32(DAT_00178958);
if (r0 < 0) {
    return r0;
}
*(uint32_t *)(arg0 + 0) = *(uint32_t *)(r4 + 8);
*(uint32_t *)(arg0 + 4) = *(uint32_t *)(r4 + 12);
*(uint32_t *)(arg0 + 8) = *(uint32_t *)(r4 + 16);
*(uint32_t *)(arg0 + 12) = *(uint32_t *)(r4 + 20);
*(uint16_t *)(arg0 + 16) = *(uint16_t *)(r4 + 24);
return *(int32_t *)(r4 + 4);
}
