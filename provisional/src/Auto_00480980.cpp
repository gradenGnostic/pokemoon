// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00480a3c;
extern const uint8_t STR_00480a40[];
int32_t FUN_00100d94(void*,void*);
void FUN_001794d4(void*,const uint8_t*);
void FUN_00236f84(void*);
uint32_t FUN_00480980(void*,void*);
extern "C" uint32_t Auto_00480980(void* arg0, void* arg1) __asm__("Auto_00480980");
extern "C" uint32_t Auto_00480980(void* arg0, void* arg1) {
void* lf=*(void**)((uint8_t*)arg0+4); void* rf=*(void**)((uint8_t*)arg1+4); if(lf==rf)return 0; if(!lf){uint8_t local[8]; *(void**)local=DAT_00480a3c; FUN_001794d4(local+4,STR_00480a40); uint32_t res=FUN_00480980((void*)local,arg1); FUN_00236f84((void*)local); return res;} if(!rf){uint8_t local[8]; *(void**)local=DAT_00480a3c; FUN_001794d4(local+4,STR_00480a40); uint32_t res=FUN_00480980(arg0,(void*)local); FUN_00236f84((void*)local); return res;} int32_t c=FUN_00100d94(lf,rf); return c<0?1u:0u;
}
