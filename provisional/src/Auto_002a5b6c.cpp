// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_002a5b6c(uint32_t arg0) __asm__("Auto_002a5b6c");
extern "C" uint32_t Auto_002a5b6c(uint32_t arg0) {
void* globalPtr = *(void**)0x002A5B84;
void* obj = *(void**)globalPtr;
void** vtable = *(void***)obj;
typedef uint32_t (*Fn)(void*, uint32_t);
return ((Fn)vtable[3])(obj, arg0);
}
