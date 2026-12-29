// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00242098(uint8_t* arg0) __asm__("Auto_00242098");
extern "C" uint32_t Auto_00242098(uint8_t* arg0) {
uint8_t* obj = *(uint8_t**)(arg0 + 4);
uint8_t* vtbl = *(uint8_t**)obj;
typedef uint32_t (*VFn)(void*, void*);
VFn fn = *(VFn*)(vtbl + 0x40);
return fn(obj, arg0);
}
