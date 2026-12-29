// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_002FE954(void* dst, uint32_t size);
void sub_00358090(void* ptr);
uint32_t sub_00301170(const void* ptr);
void* sub_001089D0(void* ctx, uint32_t size);
void sub_002FEC20(void* dst, const void* src, uint32_t size);
int32_t sub_003D9A38(void* a, void* b, uint32_t c);
extern uint32_t DAT_003D08B8;
extern uint32_t DAT_003D08BC;
extern uint32_t DAT_003D08C0;
extern uint32_t DAT_003D08C4;
extern "C" int32_t Auto_003d0768(void* arg0) __asm__("Auto_003d0768");
extern "C" int32_t Auto_003d0768(void* arg0) {
uint8_t* b=(uint8_t*)arg0;
if(*(uint8_t*)(b+8)==0)return 0;
uint8_t* r7=b+0x15FC;
uint8_t* p=(uint8_t*)(uintptr_t)*(uint32_t*)r7;
if(*(int8_t*)(p+5)!=0)return 0;
*(uint8_t*)(b+9)=2;
*(uint32_t*)(b+0x1600)=0;
*(uint32_t*)(b+0x1604)=DAT_003D08BC;
*(uint32_t*)(b+0x1608)=0;
*(uint32_t*)(b+DAT_003D08B8)=0;
*(uint8_t*)(b+0x2B10)=0;
*(uint32_t*)(b+0x2B14)=0;
*(uint32_t*)(b+0x2B18)=0;
sub_002FE954(b+0x160C,0x1300);
sub_002FE954(b+0x2910,0x200);
*(uint8_t*)(b+0x2B10)=1;
*(uint32_t*)(b+0x2B14)=*(uint32_t*)(b+0x13D0);
*(uint32_t*)(b+0x2B18)=*(uint32_t*)(b+0x13D8);
*(uint32_t*)(b+0x1600)=*(uint32_t*)((uintptr_t)DAT_003D08C0+4);
uintptr_t t=(uintptr_t)*(uint32_t*)(b+0x15F8);
uintptr_t v=(uintptr_t)*(uint32_t*)(b+0x13D4);
if(v!=0){sub_00358090((void*)v);*(uint32_t*)(b+0x13D4)=0;}
uint32_t n=sub_00301170(b+0xA)+1;
void* m=sub_001089D0((void*)t,n);
*(uint32_t*)(b+0x13D4)=(uint32_t)(uintptr_t)m;
sub_002FEC20(m,b+0xA,n);
uint32_t o=DAT_003D08C4;
*(uint32_t*)(b+o)=1;
*(uint32_t*)(b+o+0x4C)=2;
*(uint32_t*)(b+o+0x48)=*(uint32_t*)(b+0x13D4);
*(uint32_t*)(b+o+0x44)=n;
return sub_003D9A38((void*)(uintptr_t)*(uint32_t*)r7,b+0x1600,0x4000);
}
