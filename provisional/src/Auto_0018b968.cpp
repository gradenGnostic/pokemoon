// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0018b9b4;
void FUN_00210b30(void*);
extern "C" void Auto_0018b968(uint32_t* arg0) __asm__("Auto_0018b968");
extern "C" void Auto_0018b968(uint32_t* arg0) {
uint8_t*base=(uint8_t*)arg0; *(void**)base=(void*)(uintptr_t)DAT_0018b9b4; void*obj=*(void**)(base+0x1c); if(obj!=0){void**vt=(void**)obj; ((void(*)(void*))*(void**)((uint8_t*)vt+4))(obj);} obj=*(void**)(base+0x18); if(obj!=0){void**vt=(void**)obj; ((void(*)(void*))*(void**)((uint8_t*)vt+4))(obj);} FUN_00210b30(arg0);
}
