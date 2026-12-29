// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0019d4d0(int32_t* arg0, int32_t arg1) __asm__("Auto_0019d4d0");
extern "C" void Auto_0019d4d0(int32_t* arg0, int32_t arg1) {
int32_t* obj = arg0;
void** vt = *(void***)obj;
((void(*)(void*))vt[8])(obj);
int32_t* cur = (int32_t*)obj[2];
if (cur != 0) {
    int32_t* ref = cur + 1;
    int32_t nv = __sync_add_and_fetch(ref, -1);
    if (nv == 0) {
        uint8_t flag = *(uint8_t*)((uint8_t*)cur + 8);
        if (flag == 0) {
            *(uint8_t*)((uint8_t*)cur + 8) = 1;
            void** cvt = *(void***)cur;
            ((void(*)(void*))cvt[1])(cur);
        }
    }
    obj[2] = 0;
}
if (arg1 != 0) {
    obj[2] = arg1;
    int32_t* p = (int32_t*)arg1;
    int32_t* ref = (int32_t*)((uint8_t*)p + 4);
    __sync_add_and_fetch(ref, 1);
}
}
