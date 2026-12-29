// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001076a8(void*);
int32_t FUN_svc_0x24(void*, int32_t, int32_t, int32_t);
void FUN_00107750(void);
int32_t FUN_00164b0c(void*);
int32_t FUN_svc_0x19(void*);
void FUN_00107730(void*);
extern "C" void Auto_0040b898(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3) __asm__("Auto_0040b898");
extern "C" void Auto_0040b898(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3) {
uint8_t* o = (uint8_t*)arg0;
void* lock = o + 0x218;
FUN_001076a8(lock);
if (*(uint8_t*)(o + 0x210)) {
  int32_t r = FUN_svc_0x24(*(void**)(o + 0x204), arg1, 0, 0);
  if (r < 0) FUN_00107750();
  uint32_t c = 0;
  if (c != (uint32_t)(r << 22)) {
    if (*(void**)(o + 0x214)) {
      int32_t tmp = 0;
      int32_t t = FUN_00164b0c(&tmp);
      if (t >= 0) {
        void* obj2 = *(void**)(o + 0x214);
        void** vt = *(void***)obj2;
        ((void(*)(void*, int32_t))vt[0])(obj2, tmp);
      }
    }
    *(uint8_t*)(o + 0x210) = 0;
    int32_t r2 = FUN_svc_0x19(*(void**)(o + 0x204));
    if (r2 < 0) FUN_00107750();
  }
}
FUN_00107730(lock);
}
