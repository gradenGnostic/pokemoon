// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_00232050();
extern "C" uint32_t FUN_0017c144(void*);
extern "C" void* FUN_00190d9c(uint32_t);
extern "C" void* FUN_001d3bc0(void*, uint8_t, void*, uint32_t, uint32_t, uint32_t, double, double);
extern "C" void FUN_00247bcc(void*, void*, uint32_t);
extern "C" uint32_t Auto_001ccde8(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, double arg4, double arg5, void* arg6) __asm__("Auto_001ccde8");
extern "C" uint32_t Auto_001ccde8(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, double arg4, double arg5, void* arg6) {
void* r6 = arg0; void* r7 = arg1; uint32_t r8 = arg2; uint32_t sb = arg3; void* r5 = arg6; void* r0 = FUN_00232050(); void* r4 = r0 ? *reinterpret_cast<void**>((uint8_t*)r0 + 0xc) : (void*)0; r4 = (uint8_t*)r4 + 0x50; { void* vtable = *reinterpret_cast<void**>(r4); reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>((uint8_t*)vtable + 8))(r4); } if (FUN_0017c144(r7)) { void* alloc = FUN_00190d9c(0x1c0); void* obj = (void*)0; if (alloc) { uint8_t b = *reinterpret_cast<uint8_t*>((uint8_t*)r6 + 0x76); uint32_t field = *reinterpret_cast<uint32_t*>((uint8_t*)r7 + 0x44); obj = FUN_001d3bc0(alloc, b, r6, field, r8, sb, arg4, arg5); } r6 = obj; void* t = FUN_00232050(); void* sl = t ? *reinterpret_cast<void**>((uint8_t*)t + 0xc) : (void*)0; FUN_00247bcc(sl, r6, 0); if (r5) *reinterpret_cast<void**>(r5) = r6; { void* vtable = *reinterpret_cast<void**>(r4); reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>((uint8_t*)vtable + 0xc))(r4); } return 1; } else { void* vtable = *reinterpret_cast<void**>(r4); reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>((uint8_t*)vtable + 0xc))(r4); return 0; }
}
