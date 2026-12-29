// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_001D10F0;
extern uint8_t* PTR_001D10F4;
extern const void* PTR_001D10F8;
extern const void* PTR_001D10FC;
int32_t FUN_00480980(const void* arg0, const void* arg1);
void FUN_001824ac(const void* arg0, uint32_t arg1, uintptr_t arg2, uint32_t arg3);
extern "C" uint16_t Auto_001d1008(const void* arg0) __asm__("Auto_001d1008");
extern "C" uint16_t Auto_001d1008(const void* arg0) {
uint8_t* lock_obj = PTR_001D10F0;
((void (*)(uint8_t*))*(uintptr_t*)(*(uint8_t**)lock_obj + 8))(lock_obj);
uint8_t* base = PTR_001D10F4;
uint8_t* map = *(uint8_t**)(base + 0x9c);
uint16_t result = 0;
if (map == 0) {
  ((void (*)(uint8_t*))*(uintptr_t*)(*(uint8_t**)lock_obj + 0xc))(lock_obj);
  return 0;
}
uint8_t* header = *(uint8_t**)(map + 0x10);
uint8_t* candidate = header;
uint8_t* cur = *(uint8_t**)(header + 4);
while (cur != 0) {
  if (FUN_00480980(cur + 0x10, arg0) == 0) {
    candidate = cur;
    cur = *(uint8_t**)(cur + 8);
  } else {
    cur = *(uint8_t**)(cur + 0xc);
  }
}
header = *(uint8_t**)(map + 0x10);
if (candidate != header) {
  if (FUN_00480980(arg0, candidate + 0x10) != 0) {
    candidate = header;
  }
} else {
  candidate = header;
}
if (candidate != *(uint8_t**)(map + 0x10)) {
  result = *(uint16_t*)(candidate + 0x18);
} else {
  FUN_001824ac(PTR_001D10FC, 0x75u, (uintptr_t)PTR_001D10F8, 0u);
  result = 0;
}
((void (*)(uint8_t*))*(uintptr_t*)(*(uint8_t**)lock_obj + 0xc))(lock_obj);
return result;
}
