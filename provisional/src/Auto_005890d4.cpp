// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0010ef98(void* arg0, void* arg1);
void FUN_00107750(uint32_t arg0);
uint8_t* FUN_0058a108(void* arg0, void* arg1);
void FUN_0058ae28(void* arg0, void* arg1);
extern uint8_t* DAT_00589204;
extern "C" uint8_t* Auto_005890d4(void* arg0) __asm__("Auto_005890d4");
extern "C" uint8_t* Auto_005890d4(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* obj = self + 0x24;
uint32_t key;
uint8_t* node;
uint8_t* header;
uint8_t* cur;
((void (*)(void*))(uintptr_t)(*(uint32_t*)(*(uint32_t*)obj + 8)))(obj);
{
  int32_t st = FUN_0010ef98(&key, *(void**)(DAT_00589204 + 0x14));
  if (st < 0) FUN_00107750((uint32_t)st >> 31);
}
header = *(uint8_t**)(self + 0x5c);
cur = *(uint8_t**)(header + 4);
node = header;
while (cur != 0) {
  uint32_t k = *(uint32_t*)(cur + 0x10);
  if (k >= key) { node = cur; cur = *(uint8_t**)(cur + 8); }
  else { cur = *(uint8_t**)(cur + 0xc); }
}
if (node != header && *(uint32_t*)(node + 0x10) <= key) {
  ((void (*)(void*))(uintptr_t)(*(uint32_t*)(*(uint32_t*)obj + 0xC)))(obj);
  return node + 0x14;
}
{
  uint32_t key2;
  int32_t st = FUN_0010ef98(&key2, *(void**)(DAT_00589204 + 0x14));
  if (st < 0) FUN_00107750((uint32_t)st >> 31);
  key = key2;
}
FUN_0058ae28(FUN_0058a108(self + 0x4c, &key), self + 0xc);
{
  uint32_t key2;
  int32_t st = FUN_0010ef98(&key2, *(void**)(DAT_00589204 + 0x14));
  if (st < 0) FUN_00107750((uint32_t)st >> 31);
  key = key2;
}
{
  uint8_t* res = FUN_0058a108(self + 0x4c, &key);
  ((void (*)(void*))(uintptr_t)(*(uint32_t*)(*(uint32_t*)obj + 0xC)))(obj);
  return res;
}
}
