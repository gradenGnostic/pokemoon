// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void PokeModel_sub_4100E4(void*, uint32_t);
void PokeModel_sub_40FDEC(void*);
extern "C" void Auto_00434fc4(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN8PokeTool9PokeModel21ChangeAnimationSmoothENS_11MODEL_ANIMEEib");
extern "C" void Auto_00434fc4(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
int32_t idx = arg1;
uint32_t force = arg3;
int32_t count = *(int32_t*)(self + 0x12AC);
if (count <= idx) return;
uint32_t* table = *(uint32_t**)(self + 0x12B0);
uint32_t entry = table[idx];
if (entry == 0) return;
int32_t curWord = *(int32_t*)(self + 0x12B8);
int8_t curByte = (int8_t)curWord;
if ((int32_t)curByte != idx) {
  force = 1;
}
if (force == 0) return;
if (curWord != idx) {
  for (uint32_t i = 0; i < 4; i++) {
    PokeModel_sub_4100E4(arg0, i);
  }
}
*(int32_t*)(self + 0x12B8) = idx;
void (*vfn)(void*, uint32_t, uint32_t, uint32_t, uint32_t) = *(void (**)(void*, uint32_t, uint32_t, uint32_t, uint32_t))((uint8_t*)(*(uintptr_t*)self) + 0x3C);
vfn(arg0, entry, arg2, 0, 0x1Fu);
PokeModel_sub_40FDEC(arg0);
}
