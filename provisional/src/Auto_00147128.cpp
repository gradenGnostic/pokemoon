// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00147168;
extern uint32_t DAT_0014716c;
void FUN_00139a58(void*);
extern "C" uint32_t Auto_00147128(int32_t* arg0) __asm__("Auto_00147128");
extern "C" uint32_t Auto_00147128(int32_t* arg0) {
if(arg0==0)return 0;
int32_t* vtbl=*(int32_t**)arg0;
if(vtbl==0)return 0;
void* fn=*(void**)((uint8_t*)vtbl+0x10);
if(fn!=0)return ((uint32_t(*)(int32_t*))fn)(arg0);
FUN_00139a58((void*)DAT_00147168);
return DAT_0014716c;
}
