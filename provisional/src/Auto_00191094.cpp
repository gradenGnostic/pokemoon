// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00191094(void* arg0, const void* arg1) __asm__("Auto_00191094");
extern "C" uint32_t Auto_00191094(void* arg0, const void* arg1) {
uint8_t* self = (uint8_t*)arg0;
void* cb_ptr = *(void**)(self + 0x1f4);
if (cb_ptr == 0) {
  return 0;
}
uint32_t tmp[3];
{
  const uint8_t* src = (const uint8_t*)arg1;
  uint8_t* dst = (uint8_t*)tmp;
  dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2]; dst[3] = src[3];
  dst[4] = src[4]; dst[5] = src[5]; dst[6] = src[6]; dst[7] = src[7];
  dst[8] = src[8]; dst[9] = src[9]; dst[10] = src[10]; dst[11] = src[11];
}
void* obj = *(void**)(self + 0x1f0);
if (obj != 0) {
  int32_t nv = __atomic_sub_fetch((int32_t*)((uint8_t*)obj + 4), 1, __ATOMIC_ACQ_REL);
  if (nv == 0) {
    uint8_t* o = (uint8_t*)obj;
    if (o[8] == 0) {
      o[8] = 1;
      void (*fn)(void*) = *(void (**)(void*))(*(uint8_t**)o + 4);
      fn(obj);
    }
  }
}
*(void**)(self + 0x1f0) = 0;
*(uint32_t*)(self + 0x1ec) = 0;
*(void**)(self + 0x1f4) = 0;
((void (*)(void*, void*, void*))cb_ptr)(arg0, (void*)tmp, (void*)(self + 0x1f8));
obj = *(void**)(self + 0x1f0);
if (obj != 0) {
  int32_t nv = __atomic_sub_fetch((int32_t*)((uint8_t*)obj + 4), 1, __ATOMIC_ACQ_REL);
  if (nv == 0) {
    uint8_t* o = (uint8_t*)obj;
    if (o[8] == 0) {
      o[8] = 1;
      void (*fn)(void*) = *(void (**)(void*))(*(uint8_t**)o + 4);
      fn(obj);
    }
  }
}
*(void**)(self + 0x1f0) = 0;
*(uint32_t*)(self + 0x1ec) = 0;
*(void**)(self + 0x1f4) = 0;
return 1;
}
