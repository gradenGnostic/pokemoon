// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0017f6a4(void* arg0, uint32_t arg1) __asm__("Auto_0017f6a4");
extern "C" void* Auto_0017f6a4(void* arg0, uint32_t arg1) {
void* obj = arg0;
uint32_t key = arg1;
void* ctx = reinterpret_cast<void*(*)(void*)>(static_cast<uintptr_t>(0x00232050))(obj);
void* mgr;
if (ctx != 0) mgr = (uint8_t*)*(void**)((uint8_t*)ctx + 0xC) + 0x50;
else mgr = (void*)0x50;
void* vt = *(void**)mgr;
reinterpret_cast<void(*)(void*)>(*(void**)((uint8_t*)vt + 8))(mgr);
void* header = *(void**)((uint8_t*)obj + 0xD8);
void* root = header;
void* node = *(void**)((uint8_t*)header + 4);
while (node != 0) {
 uint32_t nk = *(uint32_t*)((uint8_t*)node + 0x10);
 if (nk >= key) { header = node; node = *(void**)((uint8_t*)node + 8); }
 else { node = *(void**)((uint8_t*)node + 0xC); }
}
void* cur = header;
if (cur != root) {
 uint32_t nk = *(uint32_t*)((uint8_t*)cur + 0x10);
 if (nk > key) cur = root;
}
if (cur == root) {
 vt = *(void**)mgr;
 reinterpret_cast<void(*)(void*)>(*(void**)((uint8_t*)vt + 0xC))(mgr);
 return 0;
}
vt = *(void**)mgr;
reinterpret_cast<void(*)(void*)>(*(void**)((uint8_t*)vt + 0xC))(mgr);
return *(void**)((uint8_t*)cur + 0x14);
}
