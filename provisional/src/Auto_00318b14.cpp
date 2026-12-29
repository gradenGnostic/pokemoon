// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_001089d0(void *arg0, uint32_t arg1);
void FUN_002fe954(void *arg0, uint32_t arg1);
void FUN_00318348(void *arg0, const void *arg1);
void FUN_003186e0(void *arg0, const void *arg1);
extern "C" void* Auto_00318b14(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_00318b14");
extern "C" void* Auto_00318b14(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
uint8_t a[0x38] = {0};
uint8_t b[0x38] = {0};
uint32_t neg1 = 0xFFFFFFFFu;
uint16_t ffff = 0xFFFFu;
int i;
auto w16 = [](uint8_t *p, uint16_t v) { p[0] = (uint8_t)(v & 0xFFu); p[1] = (uint8_t)((v >> 8) & 0xFFu); };
auto w32 = [](uint8_t *p, uint32_t v) { p[0] = (uint8_t)(v & 0xFFu); p[1] = (uint8_t)((v >> 8) & 0xFFu); p[2] = (uint8_t)((v >> 16) & 0xFFu); p[3] = (uint8_t)((v >> 24) & 0xFFu); };
/* build first config struct (a) */
w32(a + 0x00, neg1);
w32(a + 0x04, neg1);
w32(a + 0x08, neg1);
w32(a + 0x0c, 3u);
w32(a + 0x10, arg4);
w32(a + 0x14, arg5);
w16(a + 0x18, (uint16_t)arg1);
a[0x1a] = 0u;
w16(a + 0x1c, (uint16_t)arg2);
w16(a + 0x1e, 0x00FFu);
w16(a + 0x20, ffff);
a[0x22] = 0xFFu;
a[0x23] = 1u;
for (i = 0; i < 6; i++) {
    w16(a + 0x24 + (i * 2), ffff);
}
w32(a + 0x30, 0x0000FFFFu);
a[0x34] = 0u;
/* allocate and initialize object */
{
    void *obj = FUN_001089d0(arg0, 0xE8u);
    FUN_002fe954(obj, 0xE8u);
    /* build second config struct (b) with defaults */
    w32(b + 0x00, neg1);
    w32(b + 0x04, neg1);
    w32(b + 0x08, neg1);
    w32(b + 0x0c, 3u);
    w32(b + 0x10, neg1);
    w32(b + 0x14, neg1);
    w16(b + 0x18, 0x0323u);
    b[0x1a] = 0u;
    w16(b + 0x1c, 1u);
    w16(b + 0x1e, 0x00FFu);
    w16(b + 0x20, ffff);
    b[0x22] = 0xFFu;
    b[0x23] = 1u;
    for (i = 0; i < 6; i++) {
        w16(b + 0x24 + (i * 2), ffff);
    }
    w32(b + 0x30, 0x0000FFFFu);
    b[0x34] = 0u;
    FUN_00318348(b, a);
    FUN_003186e0(obj, b);
    return obj;
}
}
