// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void);
extern "C" void Auto_0031f728() __asm__("Auto_0031f728");
extern "C" void Auto_0031f728() {
void* r0 = FUN_00232050();
if (r0 != 0) r0 = *(void**)((uint8_t*)r0 + 0xc);
void* obj = (uint8_t*)r0 + 0x50;
void** vtbl = *(void***)obj;
void (*fn2)(void*) = (void(*)(void*))vtbl[2];
fn2(obj);
vtbl = *(void***)obj;
void (*fn3)(void*) = (void(*)(void*))vtbl[3];
fn3(obj);
}
