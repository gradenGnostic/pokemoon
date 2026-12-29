// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0049255c(void*);
void* FUN_00105500(int32_t, uint32_t);
void* FUN_00354664(void*, int32_t, uint32_t);
void FUN_0031a4ac(void*, uint32_t);
void FUN_004a8500(void*, void*);
void FUN_00318ff4(void*, void*);
void FUN_0031af30(void*, uint32_t);
uint32_t FUN_004920c4(void*, uint32_t);
typedef uint32_t (*vfunc_u_v)(void*);
typedef uint32_t (*vfunc_u_vp)(void*);
extern "C" uint32_t Auto_00432024(void* arg0, uint8_t* arg1, uint8_t* arg2) __asm__("Auto_00432024");
extern "C" uint32_t Auto_00432024(void* arg0, uint8_t* arg1, uint8_t* arg2) {
uint32_t saved = FUN_0049255c(arg0);
uint8_t* obj = *(uint8_t**)arg2;
vfunc_u_vp fn34 = *(vfunc_u_vp*)(*(uint8_t**)obj + 0x34);
uint32_t size = fn34(arg2);
void* mem = FUN_00105500(0x10, size);
void* out = 0;
if (mem != 0) {
  uint8_t* obj2 = *(uint8_t**)arg2;
  vfunc_u_vp fn34b = *(vfunc_u_vp*)(*(uint8_t**)obj2 + 0x34);
  uint32_t size2 = fn34b(arg2);
  out = FUN_00354664(mem, 0x20, size2);
}
FUN_0031a4ac(arg0, *(uint32_t*)(arg1 + 8));
FUN_004a8500(arg1, out);
FUN_00318ff4(arg0, out);
FUN_0031af30(arg0, (uint32_t)*(uint8_t*)(arg1 + 0x0D));
uint32_t r = FUN_004920c4(arg0, saved);
if (out != 0) {
  vfunc_u_vp fn4 = *(vfunc_u_vp*)(*(uint8_t**)out + 4);
  return fn4(out);
}
return r;
}
