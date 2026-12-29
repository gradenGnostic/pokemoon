// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0032b440(void* arg0);
void FUN_00301b1c(void* arg0, void* arg1);
extern uint8_t DAT_0032BE98[];
extern "C" void* Auto_0032be60(void* arg0, void* arg1) __asm__("Auto_0032be60");
extern "C" void* Auto_0032be60(void* arg0, void* arg1) {
uint8_t* obj = (uint8_t*)FUN_0032b440(arg0);
uint8_t* v = DAT_0032BE98;
*(uintptr_t*)(obj + 8) = (uintptr_t)(v + 0x20);
*(uintptr_t*)obj = (uintptr_t)v;
*(uintptr_t*)(obj + 0x7C) = (uintptr_t)(v + 0x34);
FUN_00301b1c(obj + 0xC0, arg1);
return obj;
}
