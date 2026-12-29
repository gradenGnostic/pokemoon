// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0017a54c(void* arg0);
extern "C" void Auto_001bb738(void* arg0) __asm__("Auto_001bb738");
extern "C" void Auto_001bb738(void* arg0) {
void* obj;
obj = *(void**)((unsigned char*)arg0 + 4);
if (obj != 0) {
    void* vtable;
    vtable = *(void**)obj;
    ((void (*)(void*))*(void**)((unsigned char*)vtable + 4))(obj);
}
return FUN_0017a54c(arg0);
}
