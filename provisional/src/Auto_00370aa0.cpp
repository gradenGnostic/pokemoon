// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_00370AEC;
extern uint8_t* PTR_00370AF0;
extern "C" uint32_t Auto_00370aa0(uint32_t arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00370aa0");
extern "C" uint32_t Auto_00370aa0(uint32_t arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t l_val = (uint8_t)arg3;
uint32_t l_idx = (uint32_t)PTR_00370AEC[0] ^ arg2;
uint32_t (*l_fn)(uint32_t) = *(uint32_t (**)(uint32_t))(PTR_00370AF0 + (l_idx * 4u));
uint8_t l_tmp = (uint8_t)l_fn((uint32_t)l_val);
uint8_t* l_vptr = *(uint8_t**)arg1;
uint32_t (*l_vfn)(void*, void*, uint32_t) = *(uint32_t (**)(void*, void*, uint32_t))(l_vptr + 4);
return l_vfn(arg1, &l_tmp, 1u);
}
