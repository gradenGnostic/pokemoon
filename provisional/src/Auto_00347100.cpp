// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_003471E8;
extern void FUN_00358090(void*);
extern void* FUN_0030181c(void*);
extern "C" void* Auto_00347100(void* arg0) __asm__("Auto_00347100");
extern "C" void* Auto_00347100(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(void**)p = DAT_003471E8;
void* obj = *(void**)(p + 4);
if (obj != 0) {
    ((void (*)(void*))(*((void***)obj))[1])(obj);
}
obj = *(void**)(p + 8);
if (obj != 0) {
    ((void (*)(void*))(*((void***)obj))[1])(obj);
}
obj = *(void**)(p + 0x0c);
if (obj != 0) {
    ((void (*)(void*))(*((void***)obj))[1])(obj);
}
obj = *(void**)(p + 0x10);
if (obj != 0) {
    ((void (*)(void*))(*((void***)obj))[1])(obj);
}
FUN_00358090(*(void**)(p + 0x24));
FUN_00358090(*(void**)(p + 0x28));
FUN_00358090(*(void**)(p + 0x2c));
FUN_00358090(*(void**)(p + 0x30));
FUN_00358090(*(void**)(p + 0x34));
FUN_00358090(*(void**)(p + 0x38));
FUN_00358090(*(void**)(p + 0x3c));
FUN_00358090(*(void**)(p + 0x40));
FUN_00358090(*(void**)(p + 0x44));
return FUN_0030181c(arg0);
}
