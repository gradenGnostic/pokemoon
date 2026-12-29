// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x2d8bf0(void*, uint32_t, uint32_t);
void FUN_0x2d8a84(void*, uint32_t);
void FUN_0x2e5f30(void*, uint32_t);
void FUN_0x2e5dfc(void*, uint32_t);
void FUN_0x2e6b00(void*, uint32_t);
extern "C" uint32_t* Auto_002db130(uint32_t* arg0, uint32_t arg1) __asm__("Auto_002db130");
extern "C" uint32_t* Auto_002db130(uint32_t* arg0, uint32_t arg1) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0); uint32_t idx = arg1; uint8_t st = self[0x13]; if (idx <= 5 && idx < self[0x10]) { uint32_t** arr = *reinterpret_cast<uint32_t***>(self + 4); uint32_t* item = arr[idx]; uint8_t itemStatus = reinterpret_cast<uint8_t*>(item)[0x1c]; if (itemStatus != 3 && self[0x14] != (uint8_t)idx) { uint8_t flag = self[0x11]; uint32_t* ptr8 = *reinterpret_cast<uint32_t**>(self + 8); FUN_0x2d8bf0(ptr8, flag != 0 ? 1u : 2u, idx); FUN_0x2d8a84(ptr8, 0u); self[0x15] = (uint8_t)idx; uint32_t* selItem = arr[idx]; *reinterpret_cast<uint32_t**>(self + 0x1c) = selItem; FUN_0x2e5f30(selItem, 0u); uint32_t* f18 = *reinterpret_cast<uint32_t**>(self + 0x18); *reinterpret_cast<uint32_t**>(self + 0x24) = *reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(selItem) + 0x18); FUN_0x2e5dfc(f18, 0u); void* o0 = *reinterpret_cast<void**>(self); void* first = *reinterpret_cast<void**>(o0); FUN_0x2e6b00(first, 0u); self[0x13] = 3; return reinterpret_cast<uint32_t*>(3); } int8_t f = *reinterpret_cast<int8_t*>(self + 0x11); if (f == 0) return reinterpret_cast<uint32_t*>(itemStatus == 3 ? 3 : itemStatus); return arg0; } int8_t f = *reinterpret_cast<int8_t*>(self + 0x11); if (f == 0) return reinterpret_cast<uint32_t*>(st == 2 ? 2 : 0); return arg0;
}
