// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_00370D44;
extern uint8_t* PTR_00370D48;
extern "C" uint32_t Auto_00370cf8(uint32_t arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00370cf8");
extern "C" uint32_t Auto_00370cf8(uint32_t arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint16_t l_val = (uint16_t)arg3;
uint32_t l_idx = (uint32_t)PTR_00370D44[0] ^ arg2;
uint32_t (*l_fn)(uint32_t) = *(uint32_t (**)(uint32_t))(PTR_00370D48 + (l_idx * 4u) + 8u);
uint16_t l_tmp = (uint16_t)l_fn((uint32_t)l_val);
uint8_t* l_vptr = *(uint8_t**)arg1;
uint32_t (*l_vfn)(void*, void*, uint32_t) = *(uint32_t (**)(void*, void*, uint32_t))(l_vptr + 4);
return l_vfn(arg1, &l_tmp, 2u);
}
