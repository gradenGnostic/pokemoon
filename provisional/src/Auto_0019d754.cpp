// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* FUN_00188fe8(void);
extern uint32_t DAT_0019d80c;
extern "C" uint32_t* Auto_0019d754(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3) __asm__("Auto_0019d754");
extern "C" uint32_t* Auto_0019d754(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3) {
uint32_t* obj = arg0;
obj[0] = DAT_0019d80c;
uint32_t* cur = (uint32_t*)obj[2];
if (cur != 0) {
    uint32_t* ref = cur + 1;
    uint32_t nv = __sync_add_and_fetch(ref, (uint32_t)-1);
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
uint32_t* tmp = FUN_00188fe8();
uint32_t* ref = tmp + 1;
uint32_t nv = __sync_add_and_fetch(ref, (uint32_t)-1);
if (nv == 0) {
    uint8_t flag = *(uint8_t*)((uint8_t*)tmp + 8);
    if (flag == 0) {
        *(uint8_t*)((uint8_t*)tmp + 8) = 1;
        void** cvt = *(void***)tmp;
        ((void(*)(void*))cvt[1])(tmp);
    }
}
return obj;
}
