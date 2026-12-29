// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00550938(void*);
void* FUN_0047b710(void*);
int32_t FUN_00480dbc(void*);
void FUN_001b2580(void*, uint32_t);
void FUN_005509e8(void*);
extern "C" void Auto_001c7e48(uint32_t* arg0, uint32_t arg1, uint32_t* arg2, uint32_t* arg3) __asm__("Auto_001c7e48");
extern "C" void Auto_001c7e48(uint32_t* arg0, uint32_t arg1, uint32_t* arg2, uint32_t* arg3) {
uint8_t local[0x48];FUN_00550938(local);*arg0=0;while(*arg0==0){uint32_t field=*reinterpret_cast<uint32_t*>(local+0x10);if(field==0)break;uint32_t p3=*arg2;if(field==p3){FUN_001b2580(local,0);}else{void* p=FUN_0047b710(local);uint8_t b=*(uint8_t*)((uint8_t*)p+0x98);b&=0xff;if(b==4||b==5){FUN_001b2580(local,0);}else{int32_t r=FUN_00480dbc(p);if(r==0){*arg0=field;}else{FUN_001b2580(local,0);}}}}if(*arg0==0){*arg0=*arg3;}FUN_005509e8(local);
}
