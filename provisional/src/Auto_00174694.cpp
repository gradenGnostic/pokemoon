// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* L_00174730;
extern void* L_00174734;
extern void* L_00174738;
extern void* L_0017473C;
int32_t FUN_00108d28(void*);
void FUN_00108ea8(void*);
void FUN_00108cdc(void*);
void FUN_001082c4(void*, uint32_t);
extern "C" void Auto_00174694() __asm__("Auto_00174694");
extern "C" void Auto_00174694() {
uint8_t* g=(uint8_t*)L_00174730;
int8_t a=*(int8_t*)(g+1);
int8_t b=*(int8_t*)(g+2);
if ((a & ~b)!=0) {
 void** table=(void**)L_00174734;
 for (int32_t i=0; i<8; ++i) if (table[i]!=0) ((void(*)())table[i])();
 if (*(uint8_t*)(g+1)!=0) {
  while (FUN_00108d28(L_00174738)==0) FUN_001082c4(L_0017473C, 0);
  FUN_00108ea8(*(void**)(g+8));
  *(uint8_t*)(g+1)=0;
  FUN_00108cdc(L_00174738);
 }
 *(uint8_t*)(g+2)=1;
 *(uint8_t*)g=1;
} else {
 *(uint8_t*)g=0;
}
}
