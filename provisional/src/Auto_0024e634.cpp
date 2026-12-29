// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_0024e634(uint16_t* arg0) __asm__("Auto_0024e634");
extern "C" int32_t Auto_0024e634(uint16_t* arg0) {
if(arg0==0) return -1; const uint16_t* s=(const uint16_t*)arg0; uint32_t count=0; for(;;){ uint16_t u=*s; if(u==0) break; bool isDigit=false; uint32_t t; t=u-0x30; if(t<=9) isDigit=true; else { t=u-0xFF10; if(t<=9) isDigit=true; else { t=u-0x2070; if(t<=9) isDigit=true; else { t=u-0x2080; if(t<=9) isDigit=true; else { t=u-0x2160; if(t<=0xB) isDigit=true; else { t=u-0x2170; if(t<=0xB) isDigit=true; else { t=u-0x2460; if(t<=0x13) isDigit=true; else { t=u-0x2474; if(t<=0x13) isDigit=true; else { t=u-0x2488; if(t<=0x13) isDigit=true; else { t=u-0x2776; if(t<=9) isDigit=true; else { t=u-0x2780; if(t<=9) isDigit=true; else { t=u-0x278A; if(t<=9) isDigit=true; else if(u==0xB2 || u==0xB3 || u==0xB9 || u==0x24EA || u==0x24FF) isDigit=true; } } } } } } } } } } } if(isDigit) count++; s++; } return (int32_t)count;
}
