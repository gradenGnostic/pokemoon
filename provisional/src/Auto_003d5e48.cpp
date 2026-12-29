// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_003d5f18;
void FUN_003d5c04(void* arg0);
void FUN_00407a74(void* arg0);
void FUN_00357cd8(void* arg0);
void FUN_0030181c(void* arg0);
extern "C" void* Auto_003d5e48(void* arg0) __asm__("Auto_003d5e48");
extern "C" void* Auto_003d5e48(void* arg0) {
uint8_t* r4 = (uint8_t*)arg0;
*(uint32_t*)r4 = g_003d5f18;
FUN_003d5c04((void*)r4);
if (*(void**)(r4 + 4) != 0) {
  FUN_00407a74(*(void**)(r4 + 4));
  if (*(void**)(r4 + 4) != 0) {
    void* obj = *(void**)(r4 + 4);
    uint32_t* vt = *(uint32_t**)obj;
    ((void (*)(void*))vt[1])(obj);
    *(void**)(r4 + 4) = 0;
  }
}
{
  uint8_t* p = r4 + 0x80C;
  if (*(void**)(p + 8) != 0) { FUN_00357cd8(*(void**)(p + 8)); *(void**)(p + 8) = 0; }
  if (*(void**)p != 0) { FUN_0030181c(*(void**)p); *(void**)p = 0; }
  *(uint32_t*)(p + 4) = 0;
  *(uint32_t*)(p + 0x0C) = 0;
  *(uint32_t*)(p + 0x10) = 0;
  *(uint32_t*)(p + 0x14) = 0;
  p = r4 + 0x7F4;
  if (*(void**)(p + 8) != 0) { FUN_00357cd8(*(void**)(p + 8)); *(void**)(p + 8) = 0; }
  if (*(void**)p != 0) { FUN_0030181c(*(void**)p); *(void**)p = 0; }
  *(uint32_t*)(p + 4) = 0;
  *(uint32_t*)(p + 0x0C) = 0;
  *(uint32_t*)(p + 0x10) = 0;
  *(uint32_t*)(p + 0x14) = 0;
}
return arg0;
}
