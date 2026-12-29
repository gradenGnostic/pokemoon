// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_00100D94(const void *arg0, const uint16_t *arg1);
extern const uint8_t g_004840C0[];
extern const uint8_t g_004840D4[];
extern "C" uint32_t Auto_00484088(void* arg0, const uint16_t* arg1) __asm__("Auto_00484088");
extern "C" uint32_t Auto_00484088(void* arg0, const uint16_t* arg1) {
(void)arg0;
if (sub_00100D94(g_004840C0, arg1) == 0) return 1u;
if (sub_00100D94(g_004840D4, arg1) != 0) return 0u;
return 1u;
}
