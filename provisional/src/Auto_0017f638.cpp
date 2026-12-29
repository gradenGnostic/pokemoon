// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void);
void FUN_0017f984(int32_t, uint32_t*);
extern "C" void Auto_0017f638(int32_t arg0, uint32_t* arg1) __asm__("Auto_0017f638");
extern "C" void Auto_0017f638(int32_t arg0, uint32_t* arg1) {
int32_t r5=arg0;uint32_t* r6=arg1;if(*(uint8_t*)(uintptr_t)0x0017F6B1){void* r0=FUN_00232050();uint8_t* r4=r0?(uint8_t*)(uintptr_t)(*(uint32_t*)((uint8_t*)r0+0xc)+0x50):(uint8_t*)(uintptr_t)0x50;void* vt=(void*)(uintptr_t)*(uint32_t*)r4;void (*fn8)(void*)=(void(*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)vt+8);fn8(r4);FUN_0017f984(r5,r6);vt=(void*)(uintptr_t)*(uint32_t*)r4;void (*fnC)(void*)=(void(*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)vt+0xc);fnC(r4);}else{FUN_0017f984(r5,r6);}
}
