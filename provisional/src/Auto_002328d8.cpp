// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x17c9ac(void*);
void FUN_0x17c640(void*, int32_t);
void FUN_0x17cad8(void*);
extern "C" void Auto_002328d8(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_002328d8");
extern "C" void Auto_002328d8(uint32_t* arg0, uint32_t* arg1) {
uint32_t sp[25]; FUN_0x17c9ac((void*)sp); void** vt=*(void***)(arg1); ((void(*)(void*,void*))vt[2])((void*)arg1,(void*)sp); FUN_0x17c640((void*)sp,-1); uint32_t* src=sp+14; arg0[0]=src[0]; arg0[1]=src[1]; arg0[2]=src[2]; FUN_0x17cad8((void*)sp);
}
