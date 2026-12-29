// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_00146778(void* arg0, int32_t arg1, int32_t arg2, int32_t* arg3, void* arg4, uint32_t arg5) __asm__("Auto_00146778");
extern "C" int32_t Auto_00146778(void* arg0, int32_t arg1, int32_t arg2, int32_t* arg3, void* arg4, uint32_t arg5) {
void* self = arg0;
if (!self) {
  *(void**)arg4 = 0;
  return 1;
}
int32_t r4 = *(int32_t*)((uint8_t*)self + 4);
void* r7 = *(void**)((uint8_t*)self + 0x0c);
if (!r4 || !r7) {
  *(void**)arg4 = 0;
  return 1;
}
int32_t ip = arg3 ? *arg3 : 0;
if (r4 < ip) ip = r4 - 1;
if (ip < 0) ip = 0;
int r5flag = (arg1 == 0) ? 1 : 0;
int r6flag = (arg2 == 0) ? 1 : 0;
if (r5flag ^ r6flag) {
  *(void**)arg4 = 0;
  return 1;
}
uint32_t idx;
if (r5flag && r6flag) {
  idx = (uint32_t)ip;
} else {
  idx = (uint32_t)ip;
  uint32_t start = idx;
  uint32_t arg5cur = arg5;
  bool found = false;
  while (true) {
    if ((int32_t)r4 <= (int32_t)idx) {
      if (arg5cur & 4U) { idx = 0; arg5cur &= ~4U; }
      else { found = false; break; }
    }
    void* elem = ((void**)r7)[idx];
    bool ok = true;
    if (arg1 != 0) {
      if (*(uint32_t*)elem != (uint32_t)arg1) ok = false;
    }
    if (ok && arg2 != 0) {
      if (*(uint32_t*)((uint8_t*)elem + 4) != (uint32_t)arg2) ok = false;
    }
    if (ok) { found = true; break; }
    ++idx;
    if (idx == start) { found = false; break; }
  }
  if (!found) {
    *(void**)arg4 = 0;
    return 1;
  }
}
void* elem = ((void**)r7)[idx];
if (arg3) *arg3 = (int32_t)idx + 1;
*(void**)arg4 = elem;
return 0;
}
