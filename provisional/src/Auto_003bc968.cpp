// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003b04c4(void* arg0);
int32_t FUN_00269244(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3);
int32_t FUN_00484f90(void* arg0);
int32_t FUN_00484fc0(void* arg0);
extern "C" uint32_t Auto_003bc968(void* arg0, int32_t arg1) __asm__("Auto_003bc968");
extern "C" uint32_t Auto_003bc968(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
if (*(uint8_t*)(self + 0x52) != 0) {
    void* p = *(void**)(self + 0x54);
    if (p != (void*)0) {
        void* mgr = *(void**)FUN_003b04c4(p);
        void (*fn)(void*, void*) = (void (*)(void*, void*))*(void**)((uint8_t*)(*(void**)mgr) + 4);
        fn(mgr, p);
        *(void**)(self + 0x54) = (void*)0;
    }
    void* q = *(void**)(self + 0x58);
    if (q != (void*)0) {
        void* mgr = *(void**)FUN_003b04c4(q);
        void (*fn)(void*, void*) = (void (*)(void*, void*))*(void**)((uint8_t*)(*(void**)mgr) + 4);
        fn(mgr, q);
        *(void**)(self + 0x58) = (void*)0;
    }
    *(uint32_t*)(self + 0x5c) = 0;
}
*(uint32_t*)(self + 0x60) = 0;
{
    uint32_t v1 = *(uint32_t*)(self + 0x1c);
    uint32_t v2 = *(uint32_t*)(self + 0x20);
    int32_t ok = FUN_00269244((void*)(self + 8), v1, v2, arg1);
    if (ok == 0) {
        return 0;
    }
}
*(uint32_t*)(self + 0x68) = 0;
{
    int8_t flag;
    if (arg1 == 0) {
        flag = *(int8_t*)(self + 0x50);
    } else {
        flag = *(int8_t*)(self + 0x51);
    }
    if (flag != 0) {
        int32_t valA = FUN_00484f90((void*)(self + 8));
        int32_t valB = FUN_00484fc0((void*)(self + 8));
        int32_t limitA;
        int32_t limitB;
        if (arg1 != 0) {
            limitB = *(int32_t*)(self + 0x40);
            limitA = *(int32_t*)(self + 0x3c);
        } else {
            limitB = *(int32_t*)(self + 0x30);
            limitA = *(int32_t*)(self + 0x2c);
        }
        {
            int32_t i = 0;
            int32_t curA = valA;
            int32_t curB = valB;
            while ((curA > limitA) || (curB > limitB)) {
                i = i + 1;
                {
                    int32_t scale = (int32_t)1 << i;
                    curA = (valA + scale - 1) >> i;
                    curB = (valB + scale - 1) >> i;
                }
            }
            *(int32_t*)(self + 0x68) = i;
        }
    }
}
return 1;
}
