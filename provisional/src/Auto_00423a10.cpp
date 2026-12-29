// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* helper_0x3f0bb8(void*);
void* helper_0x105500(uint32_t, void*);
void* helper_0x421a70(void*, void*);
void helper_0x3f0c08(void*, void*);
static uint32_t G_423a10;
static uint32_t VT_423a10;
extern "C" void Auto_00423a10(int32_t arg0, int32_t arg1) __asm__("Auto_00423a10");
extern "C" void Auto_00423a10(int32_t arg0, int32_t arg1) {
uint32_t* g = reinterpret_cast<uint32_t*>(&G_423a10);
*g = static_cast<uint32_t>(arg1);
uint8_t* base = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arg0));
void* ctx = *reinterpret_cast<void**>(base + 0x20);
void* alloc = helper_0x3f0bb8(ctx);
void* mem = helper_0x105500(0x30u, alloc);
void* o = mem;
if (mem != 0) {
  void* ctx2 = helper_0x3f0bb8(ctx);
  o = helper_0x421a70(mem, ctx2);
  uint32_t* vt = reinterpret_cast<uint32_t*>(&VT_423a10);
  *reinterpret_cast<uint32_t**>(o) = vt;
  *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(o) + 0x20) = 0u;
  *reinterpret_cast<uintptr_t*>(static_cast<uint8_t*>(o) + 0x18) = reinterpret_cast<uintptr_t>(vt) + 0x28u;
  *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(o) + 0x24) = 0u;
  *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(o) + 0x28) = 0u;
  *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(o) + 0x2C) = 0u;
  *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(o) + 0x28) = 0u;
}
helper_0x3f0c08(ctx, o);
}
