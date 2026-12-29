// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00446C2C;
extern void* DAT_00446C30;
void FUN_002fe954(void*, void*);
extern "C" void Auto_00446bcc(void* arg0) __asm__("Auto_00446bcc");
extern "C" void Auto_00446bcc(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
void* r = ((void*(*)(void*))(((void**) *(void**)p)[3]))(arg0);
FUN_002fe954(p + 4, r);
*(void**)(p + 4) = DAT_00446C2C;
uint32_t flags = *(uint32_t*)(p + 8);
flags |= 6;
*(uint32_t*)(p + 8) = flags;
void* g = DAT_00446C30;
*(void**)(p + 0x8ec) = g;
*(void**)(p + 0x8f0) = g;
*(void**)(p + 0x8f4) = g;
*(void**)(p + 0x8f8) = g;
FUN_002fe954(p + 0xf7c, (void*)0x44);
}
