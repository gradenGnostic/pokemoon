// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00145a98(uint8_t* arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) __asm__("Auto_00145a98");
extern "C" uint32_t Auto_00145a98(uint8_t* arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) {
if (arg0 == 0) return 0; uint8_t* o = arg0; uint32_t t = *(uint32_t*)o; if (t == 0) return 0; if (*(uint32_t*)(uintptr_t)t == 0) return 0; uint32_t f[8]; f[0]=arg1; f[1]=arg3; f[2]=(uint32_t)(uintptr_t)&f[7]; f[3]=arg4; f[4]=arg5; f[5]=arg6; f[6]=0; uint32_t r = ((uint32_t(*)(uint8_t*,void*,uint32_t))(*(uint32_t*)(uintptr_t)t))(o,(void*)f,0); if (r == 0) *arg2 = f[7]; return r;
}
