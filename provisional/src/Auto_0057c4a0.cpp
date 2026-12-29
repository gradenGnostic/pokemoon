// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t g_FUN_0057c4a0_typeid;
void FUN_0057c4a0(void* arg0, void* arg1, int32_t arg2);
extern "C" void Auto_0057c4a0(void* arg0, void* arg1, int32_t arg2) __asm__("Auto_0057c4a0");
extern "C" void Auto_0057c4a0(void* arg0, void* arg1, int32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* ctx = (uint8_t*)arg1;
int32_t depth = arg2;

{
  uint8_t* found = 0;
  uint8_t* member = *(uint8_t**)(self + 8);
  uint8_t* (*get_info)(uint8_t*) = *(uint8_t* (**)(uint8_t*))(member + 8);
  uint8_t* cur = get_info(self + 8);
  if (cur != 0) {
    uintptr_t expected = g_FUN_0057c4a0_typeid;
    do {
      if (*(uintptr_t*)cur == expected) {
        found = self;
        break;
      }
      cur = *(uint8_t**)(cur + 4);
    } while (cur != 0);
  }
  if (found != 0) {
    *(uint8_t**)(ctx + 4) = found;
  }
}

{
  uint8_t* it = *(uint8_t**)(self + 0x18);
  while (it != 0) {
    uint8_t* found = 0;
    uint8_t* member = *(uint8_t**)(it + 8);
    uint8_t* (*get_info)(uint8_t*) = *(uint8_t* (**)(uint8_t*))(member + 8);
    uint8_t* cur = get_info(it + 8);
    if (cur != 0) {
      uintptr_t expected = g_FUN_0057c4a0_typeid;
      do {
        if (*(uintptr_t*)cur == expected) {
          found = it;
          break;
        }
        cur = *(uint8_t**)(cur + 4);
      } while (cur != 0);
    }
    if (found != 0) {
      *(uint8_t**)(ctx + 4) = found;
    }
    it = *(uint8_t**)(it + 0x18);
  }
}

if (depth != 0) {
  int32_t next_depth = depth - 1;
  uint8_t* child = *(uint8_t**)(self + 0x10);
  if (child != 0) {
    FUN_0057c4a0(child, (void*)ctx, next_depth);
  }
  uint8_t* it = *(uint8_t**)(self + 0x18);
  while (it != 0) {
    uint8_t* c = *(uint8_t**)(it + 0x10);
    if (c != 0) {
      FUN_0057c4a0(c, (void*)ctx, next_depth);
    }
    it = *(uint8_t**)(it + 0x18);
  }
}
}
