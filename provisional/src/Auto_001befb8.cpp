// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001853a0(void);
void FUN_00248540(void* arg0, void* arg1);
void FUN_002488e0(void* arg0, const void* arg1);
void FUN_001824ac(const void* arg0, uint32_t arg1, const void* arg2, uint32_t arg3);
void* FUN_001bb798(uint32_t arg0);
void FUN_001bcbec(void* arg0, void* arg1);
extern uint8_t* PTR_001bf0e8;
extern void* PTR_001bf0ec;
extern void* PTR_001bf0f0;
extern "C" void Auto_001befb8(uint32_t* arg0, uint8_t* arg1, void* arg2, uint32_t arg3) __asm__("Auto_001befb8");
extern "C" void Auto_001befb8(uint32_t* arg0, uint8_t* arg1, void* arg2, uint32_t arg3) {
typedef int32_t (*KindFn)(void*);
KindFn kindFn = *(KindFn*)((uint8_t*)(*(void**)arg2) + 8);
int32_t kind = kindFn(arg2);
uint8_t* table = PTR_001bf0e8;
uint32_t v0;
uint32_t v1;
if (kind == 2) {
  uint32_t f58 = *(uint32_t*)(arg1 + 0x58);
  if (((f58 << 10) >> 10) != 0) {
    if ((*(uint16_t*)(arg1 + 0x30) & 0x20u) == 0) {
      FUN_00248540((uint8_t*)FUN_001853a0() + 4, arg1);
    }
    FUN_00248540((uint8_t*)FUN_001853a0() + 0x48, arg1);
  }
  v0 = *(uint32_t*)(table + 0x38);
  v1 = *(uint32_t*)(table + 0x3C);
} else if (kind == 3) {
  uint8_t* base = (uint8_t*)FUN_001853a0() + 0x48;
  uint32_t f58 = *(uint32_t*)(arg1 + 0x58);
  uint32_t local = f58;
  if (((f58 << 10) >> 10) == 0) {
    FUN_001824ac(PTR_001bf0f0, 0xD3u, PTR_001bf0ec, 0u);
    local = 0;
  }
  FUN_002488e0(base, &local);
  v0 = *(uint32_t*)(table + 0x38);
  v1 = *(uint32_t*)(table + 0x3C);
} else if (kind == 7) {
  void* obj = FUN_001bb798(*(uint32_t*)(arg1 + 0x58) >> 22);
  typedef void (*Fn7)(void*, void*);
  Fn7 fn7 = *(Fn7*)((uint8_t*)(*(void**)obj) + 0x54);
  fn7(obj, arg2);
  v0 = *(uint32_t*)(table + 0x38);
  v1 = *(uint32_t*)(table + 0x3C);
} else if (kind == 14) {
  FUN_001bcbec(arg1, arg2);
  v0 = *(uint32_t*)(table + 0x38);
  v1 = *(uint32_t*)(table + 0x3C);
} else {
  v0 = *(uint32_t*)(table + 0x78);
  v1 = *(uint32_t*)(table + 0x7C);
}
arg0[0] = v0;
arg0[1] = v1;
(void)arg3;
}
