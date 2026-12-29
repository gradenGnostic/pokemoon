// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00245a60(void* arg0);
int32_t FUN_0047b918(void* arg0);
void FUN_001824ac(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_001be200(void* arg0, void* arg1, void* arg2, int32_t arg3);
void* FUN_0023345c(void* arg0, void* arg1);
int32_t FUN_00588d30(void* arg0);
void FUN_0023fc20(void* arg0, uint32_t arg1, void* arg2, int32_t arg3);
void FUN_00233580(void* arg0);
extern "C" int32_t Auto_001bc718(void* arg0, int32_t arg1, void* arg2) __asm__("Auto_001bc718");
extern "C" int32_t Auto_001bc718(void* arg0, int32_t arg1, void* arg2) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* v7 = (uint8_t*)FUN_00245a60(arg0) + 0x50;
{
  uintptr_t vt = *(uintptr_t*)(void*)v7;
  ((void (*)(void*))*(uintptr_t*)(void*)(vt + 8))((void*)v7);
}
int32_t result = 1;
if (arg1 != 0) {
  if ((*(void**)(void*)(self + 0x20) == 0) || (FUN_0047b918(arg0) == 1)) {
    FUN_001be200(arg0, (void*)(self + 0x34), arg2, 1);
  } else {
    uint32_t lit2 = *(uint32_t*)(uintptr_t)0x001BC85Cu;
    uint32_t lit1 = *(uint32_t*)(uintptr_t)0x001BC860u;
    uint32_t lit0 = *(uint32_t*)(uintptr_t)0x001BC864u;
    FUN_001824ac(lit0, lit1, lit2, 0u);
    result = 0;
  }
} else {
  if (FUN_0047b918(arg0) != 0) {
    uint32_t lit2 = *(uint32_t*)(uintptr_t)0x001BC868u;
    uint32_t lit1 = *(uint32_t*)(uintptr_t)0x001BC86Cu;
    uint32_t lit0 = *(uint32_t*)(uintptr_t)0x001BC864u;
    FUN_001824ac(lit0, lit1, lit2, 0u);
    result = 0;
  } else {
    uint8_t stackbuf[0x2c];
    *(void**)(void*)(stackbuf + 4) = *(void**)(void*)(self + 0x20);
    void* tmp = FUN_0023345c((void*)(stackbuf + 8), (void*)(stackbuf + 4));
    *(uint32_t*)tmp = *(uint32_t*)(uintptr_t)0x001BC870u;
    int32_t v = FUN_00588d30((void*)(stackbuf + 8));
    uint32_t arg1v = (uint32_t)v;
    if (v != 0) {
      arg1v = *(uint32_t*)(void*)(stackbuf + 0xc);
    }
    FUN_0023fc20((void*)(stackbuf + 0x20), arg1v, arg2, 1);
    FUN_00233580((void*)(stackbuf + 8));
  }
}
if (arg2 != 0) {
  uintptr_t vt2 = *(uintptr_t*)(void*)arg2;
  ((void (*)(void*))*(uintptr_t*)(void*)(vt2 + 4))((void*)arg2);
}
{
  uintptr_t vt = *(uintptr_t*)(void*)v7;
  ((void (*)(void*))*(uintptr_t*)(void*)(vt + 0xc))((void*)v7);
}
return result;
}
