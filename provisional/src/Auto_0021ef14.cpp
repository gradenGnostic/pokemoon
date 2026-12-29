// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0053e534(void*, void*);
void FUN_0053e594(void*, void*);
void FUN_0053e668(void*, void*);
extern "C" void Auto_0021ef14(void* arg0, void* arg1) __asm__("Auto_0021ef14");
extern "C" void Auto_0021ef14(void* arg0, void* arg1) {
*reinterpret_cast<uint8_t*>((uint8_t*)arg1 + 4) = 0;
int8_t r6 = *reinterpret_cast<int8_t*>((uint8_t*)arg0 + 0x3b);
uint32_t local = 0;
if (r6 == 0) {
  FUN_0053e534(arg0, (uint8_t*)arg1 + 4);
  if (*reinterpret_cast<uint8_t*>((uint8_t*)arg0 + 4) != 0) return;
  FUN_0053e594(arg0, &local);
  if (*reinterpret_cast<uint8_t*>((uint8_t*)arg0 + 4) != 0) return;
}
if (*reinterpret_cast<uint8_t*>((uint8_t*)arg0 + 4) != 0) return;
uint32_t old_c = *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0xc);
FUN_0053e668(arg0, (uint8_t*)arg1 + 8);
if (*reinterpret_cast<uint8_t*>((uint8_t*)arg0 + 4) != 0) return;
FUN_0053e668(arg0, (uint8_t*)arg1 + 0x10);
if (*reinterpret_cast<uint8_t*>((uint8_t*)arg0 + 4) != 0) return;
FUN_0053e668(arg0, (uint8_t*)arg1 + 0x18);
if (*reinterpret_cast<uint8_t*>((uint8_t*)arg0 + 4) != 0) return;
if (r6 != 0) return;
uint32_t sum = local + old_c;
uint32_t cur_c = *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0xc);
if (cur_c > sum) {
  *reinterpret_cast<uint8_t*>((uint8_t*)arg0 + 4) = 1;
  return;
}
void* p8 = *reinterpret_cast<void**>((uint8_t*)arg0 + 8);
uint32_t max = *reinterpret_cast<uint32_t*>((uint8_t*)p8 + 0x10);
if (max >= sum) {
  *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 0xc) = sum;
  return;
}
*reinterpret_cast<uint8_t*>((uint8_t*)arg0 + 4) = 1;
}
