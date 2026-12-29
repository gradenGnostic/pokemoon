// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint16_t* Auto_00100e1e(uint16_t* arg0, uint16_t* arg1, void* arg2) __asm__("Auto_00100e1e");
extern "C" uint16_t* Auto_00100e1e(uint16_t* arg0, uint16_t* arg1, void* arg2) {
uint16_t** state=(uint16_t**)arg2; uint16_t* p=arg0; uint16_t* list=arg1; if(p==0){ p=*state; if(p==0){ *state=0; return 0; } } for(;;){ uint16_t cur=*p; if(cur==0){ *state=0; return 0; } int idx=0; uint16_t val=0; bool found=false; for(;;){ val=list[idx]; if(val==0) break; if(val==cur){ found=true; break; } idx++; } if(found){ p+=1; continue; } if(cur==0){ *state=0; return 0; } uint16_t* saved=p; idx=0; for(;;){ val=list[idx]; if(val==0){ p+=1; if(*p!=0){ saved=p; idx=0; continue; } else { *state=0; return saved; } } uint16_t cur2=*p; if(val==cur2){ if(cur2==0){ *state=0; return saved; } *p=0; p+=1; *state=p; return saved; } idx++; } }
}
