// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00186b00;
void* FUN_00190d9c(uint32_t);
uint32_t FUN_00479af4(void*, void*);
extern "C" void* Auto_001869ec(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_001869ec");
extern "C" void* Auto_001869ec(void* arg0, uint32_t arg1, uint32_t arg2) {
void* self = arg0;
void** vt0 = *reinterpret_cast<void***>(static_cast<uint8_t*>(self) + 4);
reinterpret_cast<void(*)(void*)>(vt0[2])(static_cast<uint8_t*>(self) + 4);
uint16_t count2 = *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(self) + 0x38);
void** arr = *reinterpret_cast<void***>(static_cast<uint8_t*>(self) + 0x30);
uint32_t idx = 0;
bool found = false;
if (count2 != 0) {
 uint32_t parity = count2 & 1;
 if (parity) {
  for (idx = 0; idx < parity; ++idx) {
   if (arr[idx] == 0) { found = true; break; }
  }
 }
 if (!found) {
  idx = parity;
  if (idx < count2) {
   while (idx < count2) {
    if (arr[idx] == 0) { found = true; break; }
    if (arr[idx + 1] == 0) { idx += 1; found = true; break; }
    idx += 2;
   }
  }
 }
}
void* mem = FUN_00190d9c(0x14);
if (mem) {
 *reinterpret_cast<void**>(mem) = DAT_00186b00;
 *reinterpret_cast<void**>(static_cast<uint8_t*>(mem) + 4) = self;
 *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(mem) + 8) = arg1;
 *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(mem) + 12) = arg2;
}
arr[idx] = mem;
uint32_t c = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0x34);
*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0x34) = c + 1;
void* obj = arr[idx];
uint32_t index = FUN_00479af4(self, obj);
uint8_t* base2c = *reinterpret_cast<uint8_t**>(*reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x2c));
base2c[index] = 0;
void** vt2 = *reinterpret_cast<void***>(static_cast<uint8_t*>(self) + 4);
reinterpret_cast<void(*)(void*)>(vt2[3])(static_cast<uint8_t*>(self) + 4);
return obj;
}
