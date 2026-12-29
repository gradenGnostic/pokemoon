// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_002cb744(void* arg0, void* arg1, void* arg2) __asm__("_ZN3App4Tool10TalkWindowC1EPN3app4util4HeapEPNS3_19AppRenderingManagerE");
extern "C" void* Auto_002cb744(void* arg0, void* arg1, void* arg2) {
uint8_t* self = (uint8_t*)arg0; void* r; uint32_t base; r = ((void* (*)(void*,void*,uint32_t,uint32_t))(uintptr_t)0x002E7FB8u)(arg0, arg1, *(uint32_t*)((uint8_t*)arg1 + 0x14), *(uint32_t*)((uint8_t*)arg1 + 0x14)); base = *(uint32_t*)(uintptr_t)0x002CB7B8u; *(uint32_t*)((uint8_t*)r + 0x80) = base + 0x74u; *(void**)((uint8_t*)r + 0x8C) = arg1; *(uint32_t*)((uint8_t*)r + 0x00) = base; *(uint32_t*)((uint8_t*)r + 0x84) = base + 0x98u; *(void**)((uint8_t*)r + 0x88) = arg2; *((uint8_t*)r + 0x94) = 0; *((uint8_t*)r + 0x95) = 0; *((uint8_t*)r + 0xB1) = 4; *(uint32_t*)((uint8_t*)r + 0xB4) = 0xFFFFFFFFu; *((uint8_t*)r + 0xB8) = 0; *((uint8_t*)r + 0xB9) = 0; *((uint8_t*)r + 0xBC) = 0; *(uint32_t*)((uint8_t*)r + 0xAC) = 0; *((uint8_t*)r + 0xBA) = 0; *((uint8_t*)r + 0xBB) = 0; *((uint8_t*)r + 0xB0) = 0; return r;
}
