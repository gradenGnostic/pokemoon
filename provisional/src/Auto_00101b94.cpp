// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_00101CA4;
extern void* g_00101CA8;
extern void* g_00101CAC;
extern void* g_00101CB0;
extern void* g_00101CB4;
extern void* g_00101CB8;
extern const uint8_t str_00101CC0[];
extern const uint8_t str_00101CC8[];
extern const uint8_t str_00101CCC[];
extern const uint8_t str_00101BD0[];
extern const uint8_t str_00101BEA[];
extern const uint8_t str_00101C04[];
void bzero_0x2fe954(void*, uint32_t);
int32_t FUN_002fe9a8(const uint8_t*, const uint8_t*, void*);
void FUN_0030075c(void*);
int32_t FUN_00300768(void*, int32_t, uint32_t, int32_t);
extern "C" void Auto_00101b94() __asm__("Auto_00101b94");
extern "C" void Auto_00101b94() {
bzero_0x2fe954(g_00101CA4, 0x50);
bzero_0x2fe954(g_00101CA8, 0x50);
bzero_0x2fe954(g_00101CAC, 0x50);
*(void**)g_00101CB0 = g_00101CA4;
*(void**)g_00101CB4 = g_00101CA8;
*(void**)g_00101CB8 = g_00101CAC;
*(void**)((uint8_t*)g_00101CA4 + 0x4c) = (void*)((uint8_t*)g_00101CA8 + 1);
*(void**)((uint8_t*)g_00101CA8 + 0x4c) = (void*)((uint8_t*)g_00101CAC + 1);
*(uint32_t*)((uint8_t*)g_00101CAC + 0x4c) = 1;
if (FUN_002fe9a8(str_00101CC0, str_00101BD0, g_00101CA4) == 0) FUN_0030075c((uint8_t*)str_00101CC0);
if (FUN_002fe9a8(str_00101CC8, str_00101BEA, g_00101CA8) == 0) FUN_0030075c((uint8_t*)str_00101CC8);
if (FUN_002fe9a8(str_00101CCC, str_00101C04, g_00101CAC) == 0) FUN_0030075c((uint8_t*)str_00101CCC);
if (FUN_00300768(g_00101CA4, 0, 0x200, 0x40) != 0) FUN_0030075c((uint8_t*)str_00101CC0);
if (FUN_00300768(g_00101CA8, 0, 0x200, 0x40) != 0) FUN_0030075c((uint8_t*)str_00101CC8);
if (FUN_00300768(g_00101CAC, 0, 0x200, 0x10) != 0) FUN_0030075c((uint8_t*)str_00101CCC);
}
