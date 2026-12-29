// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_0047DE20;
extern void* g_0047DE24;
int32_t sub_00236DCC(void* arg0, void* arg1);
void sub_00236F84(void* arg0);
extern "C" void* Auto_0047dd6c(void* arg0, void* arg1) __asm__("Auto_0047dd6c");
extern "C" void* Auto_0047dd6c(void* arg0, void* arg1) {
void* lockObj = g_0047DE20;
void (*lockFn)(void*) = *(void (**)(void*))(*(void**)lockObj + 8);
lockFn(lockObj);
{
    void* listHead = *(void**)((uint8_t*)*(void**)g_0047DE24 + 0x10);
    void* node = *(void**)listHead;
    while (node != listHead) {
        void* item = *(void**)((uint8_t*)node + 8);
        uint8_t tmp[8];
        void (*getKey)(void*, void*) = *(void (**)(void*, void*))(*(void**)item + 0x0C);
        getKey(tmp, item);
        int32_t cmp = sub_00236DCC(*(void**)((uint8_t*)tmp + 4), *(void**)((uint8_t*)arg1 + 4));
        sub_00236F84(tmp);
        if (cmp != 0) {
            void (*unlockFn)(void*) = *(void (**)(void*))(*(void**)lockObj + 0x0C);
            unlockFn(lockObj);
            return item;
        }
        node = *(void**)node;
    }
}
{
    void (*unlockFn)(void*) = *(void (**)(void*))(*(void**)lockObj + 0x0C);
    unlockFn(lockObj);
}
return 0;
}
