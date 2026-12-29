// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* f_00413324(void);
extern void f_00100050(void*, const void*, uint32_t, uint32_t);
extern uint32_t g_00414284;
extern uint32_t g_00414288;
extern "C" void* Auto_0041424c(void* arg0) __asm__("Auto_0041424c");
extern "C" void* Auto_0041424c(void* arg0) {
uint8_t* r = (uint8_t*)f_00413324();
*(uint32_t*)(r + 0x00) = g_00414284;
f_00100050(r + 0x20, (const void*)(uintptr_t)g_00414288, 0xC, 0xC);
*(int16_t*)(r + 0xB0) = (int16_t)-1;
*(uint8_t*)(r + 0xB2) = 0;
return (void*)r;
}
