// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_0x357638(void);
uint32_t sub_0x2e7150(void*,void*);
void sub_0x2e6760(void*,void*,int8_t);
extern "C" bool Auto_002e74cc(void* arg0) __asm__("_ZN3app2ui6UIView13DoInputActionEv");
extern "C" bool Auto_002e74cc(void* arg0) {
uint8_t* o=(uint8_t*)arg0;
void** vt=(void**) *(void**)o;
if (!((uint32_t(*)(void*))*(void**)((uint8_t*)vt+0x40))(o)) {
  sub_0x2e6760(o,o,0);
  return true;
}
void* a=sub_0x357638();
if (!sub_0x2e7150(a,o)) return true;
sub_0x2e6760(o,o,*(int8_t*)(o+0x6e));
if (*(uint8_t*)(o+0x6d)) return false;
if (((uint32_t(*)(void*))*(void**)((uint8_t*)vt+0x20))(o)) {
  if (*(int8_t*)(o+0x2f)) return false;
}
if (*(int8_t*)(o+0x2e)==0) return true;
if (*(int8_t*)(o+0x2c)==0) return true;
return false;
}
