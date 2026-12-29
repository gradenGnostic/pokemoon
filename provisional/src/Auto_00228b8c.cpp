// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void*);
void* FUN_00232050(void);
void FUN_00242d9c(void*, uint16_t, int32_t);
int32_t FUN_0024310c(void*, void*);
void FUN_00242d80(void*, int32_t);
void FUN_0018f6e8(void*, int32_t);
void FUN_001e8150(void*, uint32_t);
void* FUN_004843bc(void*, int32_t);
void* FUN_001a0ecc(void*, void*, void*);
void FUN_00238b34(void*);
extern "C" void* Auto_00228b8c(void* arg0, void* arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_00228b8c");
extern "C" void* Auto_00228b8c(void* arg0, void* arg1, uint32_t arg2, int32_t arg3) {
uint8_t frame[0x44]; void* r5 = arg0; void* r6 = arg1; uint32_t sb = arg2; int32_t r8 = arg3; FUN_002389c4(frame); void* t = FUN_00232050(); void* r4; if (t != 0) { r4 = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(t) + 0xC)) + 0x50); } else { r4 = reinterpret_cast<void*>(0x50); } { void* vt = *reinterpret_cast<void**>(r4); void (*fn)(void*) = *reinterpret_cast<void(**)(void*)>(reinterpret_cast<uint8_t*>(vt) + 8); fn(r4); } void* r7 = frame; FUN_00242d9c(r7, *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(r5) + 0x20), 1); int32_t r0 = (int32_t)FUN_0024310c(r7, r6); if (r0 == 0) { { void* vt = *reinterpret_cast<void**>(r4); void (*fn)(void*) = *reinterpret_cast<void(**)(void*)>(reinterpret_cast<uint8_t*>(vt) + 0xC); fn(r4); } FUN_00238b34(frame); return 0; } FUN_00242d80(r7, 4); FUN_0018f6e8(r7, r8); if (r6 != 0) { FUN_001e8150(r6, sb); } *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(*reinterpret_cast<void* const*>(0x00228CE8)) + 0xC) = *reinterpret_cast<const uint32_t*>(0x00228CE4); uint8_t b = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r5) + 0x34); if (b != 0) { void* r0b = FUN_004843bc(r5, 0x10); if (r0b != 0) { { void* vt = *reinterpret_cast<void**>(r4); void (*fn)(void*) = *reinterpret_cast<void(**)(void*)>(reinterpret_cast<uint8_t*>(vt) + 0xC); fn(r4); } void* res = FUN_001a0ecc(r5, r6, frame); FUN_00238b34(frame); return res; } } void* res = FUN_001a0ecc(r5, r6, frame); { void* vt = *reinterpret_cast<void**>(r4); void (*fn)(void*) = *reinterpret_cast<void(**)(void*)>(reinterpret_cast<uint8_t*>(vt) + 0xC); fn(r4); } FUN_00238b34(frame); return res;
}
