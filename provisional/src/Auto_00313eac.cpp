// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00105500(uint32_t, void*);
void FUN_00359000(void*);
extern "C" void Auto_00313eac(int32_t* arg0) __asm__("Auto_00313eac");
extern "C" void Auto_00313eac(int32_t* arg0) {
int32_t* self = arg0;
uint8_t* s = reinterpret_cast<uint8_t*>(self);
void*** slot_addr = reinterpret_cast<void***>(static_cast<uintptr_t>(0x00313EE4));
void** global_slot = *slot_addr;
if (*global_slot == 0) {
  void* p = FUN_00105500(0x1c, self);
  *global_slot = p;
  FUN_00359000(p);
}
}
