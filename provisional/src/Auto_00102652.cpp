// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_002febd0(void*, uint16_t, uint32_t*);
int32_t FUN_00301094(void*, int32_t, int32_t, int32_t);
extern "C" int32_t Auto_00102652(void* arg0, void* arg1, int32_t* arg2, uint16_t* arg3, int32_t arg4, int32_t arg5, int32_t arg6) __asm__("Auto_00102652");
extern "C" int32_t Auto_00102652(void* arg0, void* arg1, int32_t* arg2, uint16_t* arg3, int32_t arg4, int32_t arg5, int32_t arg6) {
int32_t* ctx = arg2;
void* src = arg1;
uint16_t* out = arg3;
int32_t param5 = arg4;
int32_t param6 = arg5;
int32_t param7 = arg6;
uint32_t local0 = 0;
uint32_t local1 = (uint32_t)ctx[1];
uint32_t local2 = 0;
int32_t remaining = ctx[2];
int32_t processed = 0;
int32_t r7 = ((int32_t(*)(void*))ctx[6])(src);
if (out == 0 && param7 == 0) {
  while (1) {
    int32_t val = ((int32_t(*)(int32_t))ctx[8])(r7);
    if (val == 0) break;
    processed++;
    r7 = ((int32_t(*)(void*))ctx[6])(src);
  }
}
if (r7 == -1) return -1;
if (!(local1 & 1u)) {
  uint32_t* p = (uint32_t*)ctx[0];
  ctx[0] = (int32_t)(uintptr_t)(p + 1);
  local0 = *p;
}
while (remaining > 0 && r7 != -1) {
  if (out != 0) {
    int32_t ret = FUN_00301094(out, param5, param6, r7);
    if (ret == 0) break;
  } else if (param7 != 0) {
  } else {
    int32_t val = ((int32_t(*)(int32_t))ctx[8])(r7);
    if (val != 0) break;
  }
  if (!(local1 & 1u)) {
    uint16_t needle = (uint16_t)r7;
    int32_t off = FUN_002febd0((void*)(uintptr_t)local0, needle, &local2);
    if (off == -1) return -2;
    local0 = local0 + (uint32_t)off;
  }
  remaining--;
  processed++;
  r7 = ((int32_t(*)(void*))ctx[6])(src);
}
((void(*)(void*))ctx[7])(src);
if (!((local1 & 1u) || param7)) *(uint8_t*)(uintptr_t)local0 = 0;
if (ctx[2] <= remaining) return -2;
if (param7 != 0 && remaining != 0) return -2;
return processed;
}
