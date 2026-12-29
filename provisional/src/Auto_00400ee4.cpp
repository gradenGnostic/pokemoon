// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* GLOBAL_00400F34;
void FUN_00400c18(void*, void*, void*, int32_t);
void FUN_00400954(void*, void*, void*, int32_t);
void FUN_0035f20c(void*);
extern "C" void Auto_00400ee4(void* arg0) __asm__("Auto_00400ee4");
extern "C" void Auto_00400ee4(void* arg0) {
uint8_t* obj = (uint8_t*)arg0;
void* g = GLOBAL_00400F34;
void* vtbl = *(void**)g;
void* fn = *(void**)((uint8_t*)vtbl + 0x38);
void* r = ((void*(*)(void*))fn)(g);
uint32_t a = *(uint32_t*)(obj + 0x24);
uint32_t b = *(uint32_t*)(obj + 0x28);
if (r == 0) FUN_00400954(obj, (void*)a, (void*)b, 0xa2);
else FUN_00400c18(obj, (void*)a, (void*)b, 0xa2);
FUN_0035f20c(*(void**)(obj + 0x8));
}
