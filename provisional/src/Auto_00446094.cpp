// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_0x49255c(void*);
uint32_t f_0x4935ac(void*);
uint32_t f_0x491ef0(void*);
uint32_t f_0x491c3c(void*);
uint32_t f_0x31b0f4(void*);
uint32_t f_0x492d4c(void*, uint32_t);
uint32_t f_0x491210(void*);
uint32_t f_0x4920c4(void*, uint32_t);
uint32_t f_0x4a9100(void*);
uint32_t f_0x446348(void*, uint32_t, uint32_t, int32_t, uint32_t);
uint32_t f_0x446774(void*, uint32_t, uint32_t, int32_t, uint32_t, uint32_t, uint32_t);
uint32_t f_0x446c4c(void*, uint32_t, uint32_t, int32_t, uint32_t);
uint32_t f_0x1074bc(uint32_t, uint32_t, uint32_t);
uint32_t f_0x35be88(uint32_t, uint32_t, uint32_t, uint32_t);
extern uint32_t g_0x446244;
extern uint32_t g_0x446248;
extern "C" void Auto_00446094(void* arg0, void* arg1) __asm__("_ZN8Savedata9ZukanData10SetPokeSeeERKN3pml8pokepara9CoreParamE");
extern "C" void Auto_00446094(void* arg0, void* arg1) {
uint32_t sl = f_0x49255c(arg1);
uint32_t a = f_0x4935ac(arg1);
uint32_t b = f_0x491ef0(arg1);
uint32_t c = f_0x491c3c(arg1);
uint32_t d = f_0x31b0f4(arg1);
uint32_t e = f_0x492d4c(arg1, 2u);
uint32_t f7 = f_0x491210(arg1);
f_0x4920c4(arg1, sl);
if (*reinterpret_cast<uint32_t*>(arg0 + 4) != g_0x446244) f_0x1074bc(0u, 0u, 0u);
uint32_t r4 = a;
r4 = (r4 & ~0x00FF0000u) | ((b & 0xFFu) << 16);
r4 = (r4 & ~0xFF000000u) | ((c & 0xFFu) << 24);
uintptr_t r5 = reinterpret_cast<uintptr_t>(arg0) & ~static_cast<uintptr_t>(0xFFFFu);
r5 = (r5 & ~static_cast<uintptr_t>(0xFFu)) | (d & 0xFFu);
r5 = (r5 & ~static_cast<uintptr_t>(0xFF00u)) | ((e & 0xFFu) << 8);
if ((int8_t)((r5 >> 8) & 0xFFu) != 0) return;
uint32_t species = r4 & 0xFFFFu;
uint8_t cbyte = (uint8_t)((r4 >> 24) & 0xFFu);
int8_t dsigned = (int8_t)(r5 & 0xFFu);
uint8_t bbyte = (uint8_t)((r4 >> 16) & 0xFFu);
if (species == 0u || species > g_0x446248) { f_0x35be88(0u, 0u, 0u, 0u); return; }
if (f_0x4a9100(arg0) == 0u) f_0x446348(arg0, species, cbyte, dsigned, bbyte);
f_0x446774(arg0, species, cbyte, dsigned, bbyte, f7, 0u);
f_0x446c4c(arg0, species, cbyte, dsigned, bbyte);
}
