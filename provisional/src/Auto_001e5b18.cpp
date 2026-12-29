// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0017b918(void*);
void FUN_0017ab98(void*,void*);
void FUN_0017b9dc(void*);
extern "C" uint32_t Auto_001e5b18(uint8_t* arg0, uint32_t arg1, uint32_t arg2, int32_t* arg3) __asm__("Auto_001e5b18");
extern "C" uint32_t Auto_001e5b18(uint8_t* arg0, uint32_t arg1, uint32_t arg2, int32_t* arg3) {
uint8_t sp[0x6c];
FUN_0017b918(sp);
FUN_0017ab98(sp,(uint8_t*)arg3+0xdc);
void* o=*(void**)(arg0+8);
void** vtbl=*(void***)o;
uint32_t r=((uint32_t(*)(void*,uint32_t,uint32_t,void*))vtbl[9])(o,0u,*(uint32_t*)((uint8_t*)arg3+0xd8),sp);
if(!r){
FUN_0017b9dc(sp);
return 0;
}
int32_t* cnt=(int32_t*)((uintptr_t)arg3+4);
*cnt-=1;
if(*cnt==0){
uint8_t flag=*(uint8_t*)((uintptr_t)arg3+8);
if(flag==0){
*(uint8_t*)((uintptr_t)arg3+8)=1;
void** v=*(void***)arg3;
((void(*)(void*))v[1])(arg3);
}
}
FUN_0017b9dc(sp);
return 1;
}
