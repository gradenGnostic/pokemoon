// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* DAT_00533940;
extern uint32_t* DAT_00533944;
extern uint32_t* DAT_00533948;
extern void* DAT_0053394c;
int32_t FUN_00140d38(uint32_t*, void*);
void* FUN_00141874(void*, int32_t, int32_t, uint32_t);
int32_t FUN_00140be8(void*, int32_t);
int32_t FUN_00143f5c(void*);
int32_t FUN_00145008(void*, int32_t, int32_t, int32_t, void*);
int32_t FUN_00100c78(const uint8_t*, const uint8_t*);
extern "C" uint32_t* Auto_00533788(void* arg0, int32_t arg1, int32_t arg2, int32_t* arg3) __asm__("Auto_00533788");
extern "C" uint32_t* Auto_00533788(void* arg0, int32_t arg1, int32_t arg2, int32_t* arg3) {
uint8_t* self = static_cast<uint8_t*>(arg0); uint32_t* obj = *reinterpret_cast<uint32_t**>(self + 0xc); int32_t sb = arg1; int32_t r8 = arg2; int32_t* r5 = arg3; if (sb == 0x21) { if (r8 == 0x10) { uint32_t local = 0; int32_t lockres = FUN_00140d38(&local, reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(self + 8))); if (lockres != 0) return reinterpret_cast<uint32_t*>(lockres); void* ptr = static_cast<void*>(reinterpret_cast<uint8_t*>(obj) + 0xc); uint32_t* inserted = static_cast<uint32_t*>(FUN_00141874(ptr, r5[0], r5[1], local)); FUN_00140be8(&local, 0); if (inserted != 0) return inserted; int32_t cnt = FUN_00143f5c(ptr); int32_t cap = (cnt + 7 + (cnt + 7 < 0 ? 7 : 0)) / 8; *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(obj) + 8) = static_cast<uint32_t>(cap); if (cnt < 0x400) { *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(obj) + 8) = 0; return DAT_00533944; } if ((cnt & 0xff) != 0) { *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(obj) + 8) = 0; return DAT_00533944; } } else if (r8 == 0x11) { int32_t len = r5[1]; int32_t base = r5[0]; if (len <= 0) return DAT_00533940; uint8_t last = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(base))[len - 1]; if ((last & 1) == 0) return DAT_00533940; } } else if (sb == 3 && r8 == 1) { if (r5 == 0) return DAT_00533948; uint32_t local_var = 0; int32_t res = FUN_00145008(r5, 0, 3, 0, &local_var); if (res != 0) return reinterpret_cast<uint32_t*>(res); uint8_t* sl = static_cast<uint8_t*>(DAT_0053394c); bool matched = false; for (int32_t i = 0; i < 7; ++i) { uint32_t entry0 = *reinterpret_cast<uint32_t*>(sl + i * 8); uint32_t entry1 = *reinterpret_cast<uint32_t*>(sl + i * 8 + 4); uint32_t val0 = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(local_var)); if (entry0 == val0) { uint32_t strptr = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(local_var) + 4); int32_t cmp = FUN_00100c78(reinterpret_cast<const uint8_t*>(entry1), reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(strptr))); if (cmp == 0) { *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(obj) + 4) = static_cast<uint32_t>(i + 1); matched = true; break; } } } if (!matched) return DAT_00533940; } void* o = *reinterpret_cast<void**>(self + 4); if (o == 0) return 0; void** vtbl = *reinterpret_cast<void***>(o); void* fn = vtbl[2]; return reinterpret_cast<uint32_t*(*)(void*, int32_t, int32_t, void*)>(fn)(o, sb, r8, r5);
}
