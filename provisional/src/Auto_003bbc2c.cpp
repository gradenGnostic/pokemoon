// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_003b04c4(void);
typedef void (*FUN_003bbc2c_fn)(void*, void*);
extern "C" void* Auto_003bbc2c(void* arg0) __asm__("Auto_003bbc2c");
extern "C" void* Auto_003bbc2c(void* arg0) {
void* mgr;
void* obj;
void* vtbl;
FUN_003bbc2c_fn fn;
*(uint32_t*)arg0 = *(uint32_t*)(uintptr_t)0x003BBC7Cu;
mgr = FUN_003b04c4();
obj = *(void**)mgr;
vtbl = *(void**)obj;
fn = *(FUN_003bbc2c_fn*)((uint8_t*)vtbl + 4);
fn(obj, *(void**)((uint8_t*)arg0 + 0x34));
*(uint32_t*)arg0 = *(uint32_t*)(uintptr_t)0x003BBC80u;
mgr = FUN_003b04c4();
obj = *(void**)mgr;
vtbl = *(void**)obj;
fn = *(FUN_003bbc2c_fn*)((uint8_t*)vtbl + 4);
fn(obj, *(void**)((uint8_t*)arg0 + 0x0c));
return arg0;
}
