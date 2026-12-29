// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_002a6074(uint32_t arg0) __asm__("Auto_002a6074");
extern "C" uint32_t Auto_002a6074(uint32_t arg0) {
void* base = *(void**)0x002A608C;
void* obj = *(void**)((uint8_t*)base + 4);
void** vtable = *(void***)obj;
typedef uint32_t (*Fn)(void*, uint32_t);
return ((Fn)vtable[3])(obj, arg0);
}
