// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_0x1074bc(uint32_t, uint32_t, uint32_t);
void f_0x4b4a4c(void*);
void* g_DeliveryManagerInstance;
extern "C" void* Auto_003e0c68(void* arg0) __asm__("_ZN6NetLib8Delivery15DeliveryManagerC1Ev");
extern "C" void* Auto_003e0c68(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
if (g_DeliveryManagerInstance) f_0x1074bc(0, 0, 0);
g_DeliveryManagerInstance = self;
*(void**)self = 0;
self[4] = 0;
*(uint32_t*)(self + 0x08) = 0;
*(uint32_t*)(self + 0x0c) = 0;
self[0x10] = 0;
*(uint32_t*)(self + 0x14) = 0;
*(uint32_t*)(self + 0x18) = 0;
*(uint32_t*)(self + 0x1c) = 0;
*(uint32_t*)(self + 0x20) = 0;
*(uint32_t*)(self + 0x28) = 0;
*(uint32_t*)(self + 0x78) = 0;
*(uint32_t*)(self + 0x7c) = 0;
*(uint32_t*)(self + 0x80) = 0;
*(uint32_t*)(self + 0x84) = 0;
*(uint32_t*)(self + 0x88) = 0;
self[0xa0] = 0;
self[0xa1] = 0;
*(uint32_t*)(self + 0x58) = 0;
*(uint32_t*)(self + 0x5c) = 0;
*(uint32_t*)(self + 0x60) = 0;
*(uint32_t*)(self + 0x64) = 0;
*(uint32_t*)(self + 0x68) = 0;
*(uint32_t*)(self + 0x6c) = 0;
*(uint32_t*)(self + 0x70) = 0;
*(uint32_t*)(self + 0x74) = 0;
f_0x4b4a4c(self + 0x8c);
f_0x4b4a4c(self + 0x96);
return (void*)self;
}
