// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00483fb0(void*);
void* FUN_001d1e58(void*);
void FUN_003ded8c(void*);
void FUN_003de8c8(void*, void*);
void* FUN_00357688(void);
void FUN_003df468(void*, void*);
extern "C" void Auto_003dd0b0(void* arg0, void* arg1) __asm__("Auto_003dd0b0");
extern "C" void Auto_003dd0b0(void* arg0, void* arg1) {
uint8_t* v_self;
uint8_t* v_param;
uint32_t v_local[3];
v_self = (uint8_t*)arg0;
v_param = (uint8_t*)arg1;
v_local[0] = *(uint32_t*)(v_param + 0x38);
v_local[1] = *(uint32_t*)(v_param + 0x3c);
v_local[2] = *(uint32_t*)(v_param + 0x40);
if (*(uint8_t*)(v_param + 0x10) == 4) return;
if (FUN_00483fb0((void*)v_local) != 0) {
  void* v_obj;
  uint8_t* v_container;
  v_obj = *(void**)(v_self + 0x34c);
  if (v_obj == 0) return;
  v_container = *(uint8_t**)(v_self + 0x20);
  if (v_container == 0) return;
  {
    uint8_t* v_begin;
    uint8_t* v_end;
    v_begin = *(uint8_t**)(v_container + 0);
    v_end = *(uint8_t**)(v_container + 4);
    if (((uint32_t)(v_end - v_begin) + 0x2bu) < 0x57u) return;
    if (v_end == v_begin) return;
    while (v_begin != v_end) {
      ((void (*)(void*, void*, uint32_t, uint32_t, uint32_t))(*(void**)((uint8_t*)(*(void**)v_obj) + 0)))(v_obj, (void*)v_begin, *(uint32_t*)(v_begin + 8), 1, 0);
      v_begin = v_begin + 0x2c;
      v_end = *(uint8_t**)(*(uint8_t**)(v_self + 0x20) + 4);
    }
  }
} else {
  void* v_a;
  uint8_t v_tmp[16];
  v_a = FUN_001d1e58((void*)v_local);
  FUN_003ded8c((void*)v_tmp);
  FUN_003de8c8((void*)v_tmp, v_a);
  {
    void* v_b;
    v_b = FUN_00357688();
    FUN_003df468(v_b, (void*)v_tmp);
  }
}
return;
}
