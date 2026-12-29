// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_003a507c(void* arg0, uint8_t* arg1, uint8_t* arg2, int32_t arg3, int32_t arg4) __asm__("Auto_003a507c");
extern "C" int32_t Auto_003a507c(void* arg0, uint8_t* arg1, uint8_t* arg2, int32_t arg3, int32_t arg4) {
int32_t best_idx = -1;
float best_d2 = 0.0f;
for (uint32_t i = 0; i < 32u; i++) {
  uint8_t* obj = *(uint8_t**)(arg2 + i * 4u);
  if (obj == 0) continue;
  if (*(void**)(obj + 0xC0) == 0) continue;
  if (*(void**)(obj + 0xBC) == 0) continue;
  uint8_t* f8 = *(uint8_t**)(obj + 0xF8);
  uint32_t (*get_id)(void*) = *(uint32_t (**)(void*))(*(uint8_t**)f8 + 0x18);
  if (get_id((void*)f8) != (uint32_t)arg3) continue;
  if (arg4 != 0) {
    if (*(uint8_t*)(obj + 0x2C) == 7u) continue;
  }
  uint8_t* (*get_pos)(void*) = *(uint8_t* (**)(void*))(*(uint8_t**)obj + 0x20);
  uint8_t* pos = get_pos((void*)obj);
  float dx = *(float*)(pos + 0) - *(float*)(arg1 + 0);
  float dy = *(float*)(pos + 4) - *(float*)(arg1 + 4);
  float dz = *(float*)(pos + 8) - *(float*)(arg1 + 8);
  float d2 = dx * dx + dy * dy + dz * dz;
  if (best_idx < 0 || d2 < best_d2) {
    best_idx = (int32_t)i;
    best_d2 = d2;
  }
}
return best_idx;
}
