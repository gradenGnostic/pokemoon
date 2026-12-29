// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_002e961c(void*, int32_t, int32_t);
extern void FUN_00357cd8(void*);
extern "C" void* Auto_00304e98(void* arg0) __asm__("Auto_00304e98");
extern "C" void* Auto_00304e98(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
void** f40 = reinterpret_cast<void**>(p + 0x40);
if (*f40 != 0) {
    FUN_002e961c(*f40, 0, 3);
}
void** f80 = reinterpret_cast<void**>(p + 0x80);
if (*f80 != 0) {
    void** vt = *reinterpret_cast<void***>(*f80);
    reinterpret_cast<void(*)(void*)>(vt[1])(*f80);
    *f80 = 0;
}
FUN_00357cd8(*reinterpret_cast<void**>(p + 0x7c));
void** f78 = reinterpret_cast<void**>(p + 0x78);
if (*f78 != 0) {
    void** vt = *reinterpret_cast<void***>(*f78);
    reinterpret_cast<void(*)(void*)>(vt[1])(*f78);
}
FUN_00357cd8(*reinterpret_cast<void**>(p + 0xc8));
return arg0;
}
