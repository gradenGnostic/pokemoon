// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0010f2ac(void*, void*);
void FUN_0010f2dc(void*, void*);
extern "C" int32_t Auto_0037d538(void* arg0, void* arg1) __asm__("Auto_0037d538");
extern "C" int32_t Auto_0037d538(void* arg0, void* arg1) {
uint8_t* self = static_cast<uint8_t*>(arg0);
uint8_t* p = static_cast<uint8_t*>(arg1) + 4;
void* r2 = *reinterpret_cast<void**>(p);
void* r5 = *reinterpret_cast<void**>(p + 4);
uint8_t stackbuf[12];
uint8_t* o44 = *reinterpret_cast<uint8_t**>(self + 0x44);
uint8_t* o94 = *reinterpret_cast<uint8_t**>(o44 + 0x94);
uint8_t* o2c = *reinterpret_cast<uint8_t**>(o94 + 0x2c);
void* e8 = *reinterpret_cast<void**>(o2c + 0xe8);
void* r4 = FUN_0010f2ac(e8, r2);
FUN_0010f2dc(stackbuf, r5);
if (r4 == nullptr) return 1;
void** vt = *reinterpret_cast<void***>(stackbuf);
void* fn8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 8);
int32_t ok = reinterpret_cast<int32_t(*)(void*, void*)>(fn8)(stackbuf, r4);
if (ok == 0) return 1;
void* fnC = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 0xc);
return reinterpret_cast<int32_t(*)(void*, void*)>(fnC)(stackbuf, r4);
}
