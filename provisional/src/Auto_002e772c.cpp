// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002e772c(void* arg0) __asm__("_ZN3App4Tool10TalkWindow3EndEv");
extern "C" void Auto_002e772c(void* arg0) {
uint8_t* self = (uint8_t*)arg0; void* p; if (*(self + 0x95) != 0) { ((void (*)(void*))(uintptr_t)0x00358090u)(*(void**)(self + 0x90)); *(self + 0x95) = 0; } if ((*(self + 0xBB) != 0) && ((p = *(void**)(self + 0x9C)) != 0)) { ((void (*)(void*))(*(void***)((uint8_t*)p))[1])(p); *(void**)(self + 0x9C) = 0; } if ((*(self + 0xBA) != 0) && ((p = *(void**)(self + 0x98)) != 0)) { ((void (*)(void*))(*(void***)((uint8_t*)p))[1])(p); *(void**)(self + 0x98) = 0; } p = *(void**)(self + 0xA8); if (p != 0) { ((void (*)(void*))(*(void***)((uint8_t*)p))[1])(p); *(void**)(self + 0xA8) = 0; } p = *(void**)(self + 0xA4); if (p != 0) { ((void (*)(void*))(*(void***)((uint8_t*)p))[1])(p); *(void**)(self + 0xA4) = 0; } p = *(void**)(self + 0xA0); if (p != 0) { ((void (*)(void*))(*(void***)((uint8_t*)p))[1])(p); *(void**)(self + 0xA0) = 0; } ((void (*)(void*))(uintptr_t)0x00310CB0u)(*(void**)(self + 0x60)); ((void (*)(void*))(uintptr_t)0x002E7DECu)(arg0);
}
