// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_0x49cef0(void*, void*);
void* sub_0x383278(void*, void*, int32_t);
void* sub_0x1048b4();
void* sub_0x49a7dc(void*, void*);
extern "C" uint32_t Auto_0037b7f8(void* arg0, void* arg1, void* arg2) __asm__("Auto_0037b7f8");
extern "C" uint32_t Auto_0037b7f8(void* arg0, void* arg1, void* arg2) {
uint8_t* obj = (uint8_t*)arg2;
void* r = sub_0x49cef0(arg0, arg1);
void* p90 = *(void**)((uint8_t*)r + 0x90);
void* r1 = *(void**)0x0037B870;
sub_0x383278(p90, r1, (int32_t)*(int8_t*)(obj + 0x24));
if (*(uint8_t*)(obj + 0x24) != 0) {
    void* a = sub_0x1048b4();
    void* p24 = *(void**)((uint8_t*)a + 0x24);
    void* p4 = *(void**)((uint8_t*)p24 + 0x04);
    void* dest = (void*)((uint8_t*)p4 + 0x4ef20);
    void* src = *(void**)(obj + 0x18);
    sub_0x49a7dc(dest, src);
}
void* p18 = *(void**)(obj + 0x18);
if (p18) {
    void** vt = *(void***)p18;
    ((void(*)(void*))vt[1])(p18);
}
return 0;
}
