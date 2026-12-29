// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0049cef0(void* arg0, uint32_t arg1, void* arg2);
void FUN_00383278(void* arg0, uint32_t arg1, int32_t arg2);
void FUN_0031bae0(void* arg0, void* arg1);
void FUN_0030181c(void* arg0);
extern uint32_t DAT_0037b8f8;
extern "C" uint32_t Auto_0037b874(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_0037b874");
extern "C" uint32_t Auto_0037b874(void* arg0, uint32_t arg1, void* arg2) {
uint8_t* p4 = (uint8_t*)arg2;
void* tmp = FUN_0049cef0(arg0, arg1, arg2);
FUN_00383278(*(void**)((uint8_t*)tmp + 0x90), DAT_0037b8f8, (int32_t)*(int8_t*)(p4 + 0x24));
if (*(uint8_t*)(p4 + 0x24) != 0) {
    FUN_0031bae0(*(void**)(p4 + 0x10), *(void**)(p4 + 0x18));
}
void* obj = *(void**)(p4 + 0x20);
if (obj != 0) {
    (*(void (**)(void*))((uint8_t*)*(void**)obj + 4))(obj);
    *(void**)(p4 + 0x20) = 0;
}
obj = *(void**)(p4 + 0x18);
if (obj != 0) {
    (*(void (**)(void*))((uint8_t*)*(void**)obj + 4))(obj);
    *(void**)(p4 + 0x18) = 0;
}
if (p4 != 0) {
    FUN_0030181c((void*)p4);
}
return 1;
}
