// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_00141af4(const uint32_t* arg0, const uint32_t* arg1, const uint32_t* arg2) __asm__("Auto_00141af4");
extern "C" int32_t Auto_00141af4(const uint32_t* arg0, const uint32_t* arg1, const uint32_t* arg2) {
uint32_t t=arg2[0x148/4]; if(t!=0) return 0; uint32_t a=arg0[0x10/4]; uint32_t b=arg1[0x10/4]; if(a!=b){ if(a!=0) return -1; return 1; } const uint32_t* p0=arg0; const uint32_t* p1=arg1; if(a==1){ const uint32_t* tmp=p0; p0=p1; p1=tmp; } uint32_t x=p0[0x08/4]; uint32_t y=p1[0x08/4]; int32_t diff=(int32_t)(x-y); if(diff!=0) return diff; const uint32_t* a0=(const uint32_t*)p0[0x04/4]; const uint32_t* a1=(const uint32_t*)p1[0x04/4]; int32_t i=(int32_t)x-1; if(i<=-1) return 0; while(true){ uint32_t v0=a0[i]; uint32_t v1=a1[i]; if(v0!=v1){ if(v0<=v1) return -1; return 1; } --i; if(i<=-1) break; } return 0;
}
