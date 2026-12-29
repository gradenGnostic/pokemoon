// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00245a60(void*);
extern "C" uint32_t Auto_00480dbc(void* arg0) __asm__("Auto_00480dbc");
extern "C" uint32_t Auto_00480dbc(void* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 0x124);
if (p == 0) return 0;
if (*(uint8_t*)0x00480E34 == 0) {
 void** vt = *(void***)p;
 return ((uint32_t(*)(void*))vt[10])(p);
}
void* x = FUN_00245a60(p);
void* field = (uint8_t*)x + 0x50;
void* o = *(void**)field;
void** vt0 = *(void***)o;
((void(*)(void*))vt0[2])(field);
void** vt = *(void***)p;
uint32_t res = ((uint32_t(*)(void*))vt[10])(p);
void** vt2 = *(void***)o;
((void(*)(void*))vt2[3])(field);
return res;
}
