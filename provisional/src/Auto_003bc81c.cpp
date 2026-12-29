// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_003b4ae8(void*);
void* sub_003b04c4(void*);
void sub_003b90cc(void*, uint32_t, void*);
extern "C" uint32_t* Auto_003bc81c(uint32_t* arg0) __asm__("Auto_003bc81c");
extern "C" uint32_t* Auto_003bc81c(uint32_t* arg0) {
void* r0 = sub_003b4ae8(arg0);
uint8_t* r4 = (uint8_t*)r0;
*(uint32_t*)r4 = *(const uint32_t*)(uintptr_t)0x003BC8A4U;
*(uint32_t*)(r4 + 0x14) = 0x50;
*(uint8_t*)(r4 + 0x18) = 3;
*(uint8_t*)(r4 + 0x19) = 1;
*(uint32_t*)(r4 + 0x1c) = 0;
*(uint32_t*)(r4 + 0x20) = 0;
*(uint32_t*)(r4 + 0x24) = 0;
*(uint8_t*)(r4 + 0x28) = 9;
*(uint32_t*)(r4 + 0x2c) = 0;
void* a = sub_003b04c4(r4);
void* obj = *(void**)a;
void** vtable = (void**) *(void**)obj;
void* fn = vtable[0];
void* allocated = reinterpret_cast<void*(*)(void*, uint32_t, uint32_t)>(fn)(obj, 0x58, 0x20);
*(void**)(r4 + 0x2c) = allocated;
void* data = (void*)(uintptr_t)0x003BC8A8U;
sub_003b90cc(allocated, 0x2c, data);
*(uint8_t*)(r4 + 0x19) = 1;
*(uint32_t*)(r4 + 0x14) = 0x50;
*(uint8_t*)(r4 + 0x18) = 3;
return (uint32_t*)r4;
}
