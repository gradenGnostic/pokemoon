// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003472D0;
void FUN_00358090(void* arg0);
extern "C" void* Auto_003471f0(void* arg0) __asm__("Auto_003471f0");
extern "C" void* Auto_003471f0(void* arg0) {
void* p;
*(uint32_t*)arg0=DAT_003472D0;
p=*(void**)((uint8_t*)arg0+4);
if(p!=0)((void (*)(void*))(*(void**)((uint8_t*)*(void**)p+4)))(p);
p=*(void**)((uint8_t*)arg0+8);
if(p!=0)((void (*)(void*))(*(void**)((uint8_t*)*(void**)p+4)))(p);
p=*(void**)((uint8_t*)arg0+12);
if(p!=0)((void (*)(void*))(*(void**)((uint8_t*)*(void**)p+4)))(p);
p=*(void**)((uint8_t*)arg0+16);
if(p!=0)((void (*)(void*))(*(void**)((uint8_t*)*(void**)p+4)))(p);
FUN_00358090(*(void**)((uint8_t*)arg0+0x24));
FUN_00358090(*(void**)((uint8_t*)arg0+0x28));
FUN_00358090(*(void**)((uint8_t*)arg0+0x2c));
FUN_00358090(*(void**)((uint8_t*)arg0+0x30));
FUN_00358090(*(void**)((uint8_t*)arg0+0x34));
FUN_00358090(*(void**)((uint8_t*)arg0+0x38));
FUN_00358090(*(void**)((uint8_t*)arg0+0x3c));
FUN_00358090(*(void**)((uint8_t*)arg0+0x40));
FUN_00358090(*(void**)((uint8_t*)arg0+0x44));
return arg0;
}
