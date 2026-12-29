// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0048d374(void*);
void FUN_003113f4(void*,void*,int32_t,int32_t,int32_t,int32_t);
void FUN_002d8fbc(void*,int32_t);
extern "C" void Auto_002e4508(void* arg0, uint8_t arg1) __asm__("Auto_002e4508");
extern "C" void Auto_002e4508(void* arg0, uint8_t arg1) {
uint8_t* o=(uint8_t*)arg0;
void* r6=FUN_0048d374(*(void**)(o+0xa4));
if (*(void**)(o+0x88)) {
 void* obj=*(void**)(o+0x88);
 void* vtbl=*(void**)obj;
 uint8_t (*fn)(void*)=(uint8_t(*)(void*))*(void**)((uint8_t*)vtbl+0x1c);
 if (fn(obj)) {
  FUN_003113f4(r6,*(void**)(o+0x90),(int32_t)arg1,*(uint32_t*)(o+0x9c),0x80,0);
 }
}
if (*(void**)(o+0xc8)) {
 FUN_002d8fbc(*(void**)(o+0xc8),(int32_t)arg1);
}
}
