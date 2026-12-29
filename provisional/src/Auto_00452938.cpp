// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00452938(void* arg0) __asm__("Auto_00452938");
extern "C" void* Auto_00452938(void* arg0) {
uint8_t buf[0x9c];
void* r4 = arg0;
void* r5 = *(void**)((uint8_t*)r4 + 0x60);
void* tmp;
((void (*)(void*, const void*, uint32_t))(uintptr_t)0x108b84)((void*)(buf + 8), *(void**)(uintptr_t)0x452a98, 0x90u);
tmp = ((void* (*)(void*, uint32_t))(uintptr_t)0x310cec)(r5, 0u);
*(void**)(buf + 4) = *(void**)tmp;
r5 = ((void* (*)(void*, uint32_t))(uintptr_t)0x48ee3c)(r5, 0u);
tmp = ((void* (*)(void*, uint32_t))(uintptr_t)0x4995f4)(r5, 0xbbu);
*(void**)(buf + 0x0c) = tmp;
*(void**)(buf + 0x10) = ((void* (*)(void*, void*, uint32_t, void*))(uintptr_t)0x499f48)(r5, tmp, 1u, (void*)(buf + 4));
tmp = ((void* (*)(void*, uint32_t))(uintptr_t)0x4995f4)(r5, 0xbdu);
*(void**)(buf + 0x30) = tmp;
*(void**)(buf + 0x34) = ((void* (*)(void*, void*, uint32_t, void*))(uintptr_t)0x499f48)(r5, tmp, 0x15u, (void*)(buf + 4));
tmp = ((void* (*)(void*, uint32_t))(uintptr_t)0x4995f4)(r5, 0xceu);
*(void**)(buf + 0x54) = tmp;
*(void**)(buf + 0x58) = ((void* (*)(void*, void*, uint32_t, void*))(uintptr_t)0x499f48)(r5, tmp, 0x26u, (void*)(buf + 4));
tmp = ((void* (*)(void*, uint32_t))(uintptr_t)0x4995f4)(r5, 0xcdu);
*(void**)(buf + 0x78) = tmp;
*(void**)(buf + 0x7c) = ((void* (*)(void*, void*, uint32_t, void*))(uintptr_t)0x499f48)(r5, tmp, 0x26u, (void*)(buf + 4));
{
  void* a0 = *(void**)((uint8_t*)r4 + 0xa0);
  ((void (*)(void*, void*, void*, void*, uint32_t))(uintptr_t)0x2e6c68)(r4, *(void**)((uint8_t*)a0 + 8), r5, (void*)(buf + 8), 4u);
}
{
  void* obj = *(void**)((uint8_t*)r4 + 0x10);
  ((void (*)(void*, uint32_t, void*))(uintptr_t)0x2ec3c8)(obj, 0u, *(void**)(uintptr_t)0x452a9c);
  ((void (*)(void*, uint32_t, void*))(uintptr_t)0x2ec3c8)(obj, 1u, *(void**)(uintptr_t)0x452aa0);
  ((void (*)(void*, uint32_t, void*))(uintptr_t)0x2ec3c8)(obj, 2u, *(void**)(uintptr_t)0x452aa4);
  ((void (*)(void*, uint32_t, void*))(uintptr_t)0x2ec3c8)(obj, 3u, *(void**)(uintptr_t)0x452aa4);
}
return (void*)(buf + 4);
}
