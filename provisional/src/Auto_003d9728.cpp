// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0017a570(uint32_t arg0);
void* FUN_001c945c(void* arg0);
void* FUN_003da2fc(void* arg0);
extern uint32_t DAT_003d97d8;
extern "C" bool Auto_003d9728(uint8_t* arg0) __asm__("Auto_003d9728");
extern "C" bool Auto_003d9728(uint8_t* arg0) {
if (*(arg0 + 4) != 0) {
  uint8_t* obj = *(uint8_t**)(arg0 + 0x0c);
  if (obj != 0) {
    ((void (*)(void*))(*(void**)(*(uint8_t**)obj + 4)))(obj);
    *(uint32_t*)(arg0 + 0x0c) = 0;
  }
  obj = *(uint8_t**)(arg0 + 0x20);
  if (obj != 0) {
    ((void (*)(void*))(*(void**)(*(uint8_t**)obj + 4)))(obj);
    *(uint32_t*)(arg0 + 0x20) = 0;
  }
  *(arg0 + 4) = 0;
  *(arg0 + 5) = 0;
}
*(arg0 + 4) = 1;
*(arg0 + 5) = 0;
*(uint32_t*)(arg0 + 8) = 0;
{
  void* obj = FUN_0017a570(4);
  if (obj != 0) obj = FUN_001c945c(obj);
  *(void**)(arg0 + 0x0c) = obj;
}
{
  void* obj = FUN_0017a570(DAT_003d97d8);
  if (obj != 0) obj = FUN_003da2fc(obj);
  *(void**)(arg0 + 0x20) = obj;
}
{
  void* a = *(void**)(arg0 + 0x0c);
  void* b = *(void**)(arg0 + 0x20);
  return (a != 0 && b != 0);
}
}
