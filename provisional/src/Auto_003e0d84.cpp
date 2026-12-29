// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_003e0dcc;
extern void* g_003e0dd0;
void FUN_003e07c8(void*);
void FUN_001074bc(uint32_t, uint32_t, uint32_t);
extern "C" void* Auto_003e0d84(void* arg0) __asm__("Auto_003e0d84");
extern "C" void* Auto_003e0d84(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t* p;
*(uint32_t*)self = g_003e0dcc;
FUN_003e07c8(self);
p = (uint32_t*)g_003e0dd0;
if (*p == 0u) {
    FUN_001074bc(0u, 0u, 0u);
}
*p = 0u;
return (void*)self;
}
