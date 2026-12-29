// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_0x003e621c;
extern void* g_0x003e6220;
void h_0x001074bc(uint32_t, uint32_t, uint32_t);
void h_0x002fe954(uint32_t*, uint32_t);
void h_0x00106398(uint32_t*);
extern "C" uint32_t* Auto_003e61b4(uint32_t* arg0) __asm__("Auto_003e61b4");
extern "C" uint32_t* Auto_003e61b4(uint32_t* arg0) {
uint8_t* o = (uint8_t*)arg0;
void* prev = g_0x003e621c;
if (prev) h_0x001074bc(0, 0, 0);
g_0x003e621c = (void*)o;
*(void**)o = g_0x003e6220;
*(uint32_t*)(o + 0x88) = 0;
*(int32_t*)(o + 0x90) = -1;
*(uint32_t*)(o + 0x8c) = 0;
h_0x002fe954((uint32_t*)(o + 0x8), 0x80);
*(uint32_t*)(o + 0x4) = 0;
h_0x00106398((uint32_t*)(o + 0x88));
return (uint32_t*)o;
}
