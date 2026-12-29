// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* sub_001A14FC(uint32_t* arg0, uint32_t arg1);
extern void* sub_0017A570(uint32_t arg0);
extern uint32_t* sub_00188FE8(void);
extern void sub_001C8FE8(uint32_t arg0, uint32_t arg1, uint32_t* arg2);
extern uint32_t lit_00222D60;
uint32_t* FUN_00222cf8(uint32_t* arg0, int32_t arg1);
extern "C" uint32_t* Auto_00222cf8(uint32_t* arg0, int32_t arg1) __asm__("Auto_00222cf8");
extern "C" uint32_t* Auto_00222cf8(uint32_t* arg0, int32_t arg1) {
uint32_t* r5;
uint32_t* r6;
r5 = sub_001A14FC(arg0, 1);
*(uint32_t*)r5 = lit_00222D60;
if (arg1 != 0) {
    *(uint16_t*)((uint8_t*)r5 + 0x20) = (uint16_t)arg1;
    r6 = (uint32_t*)0;
    {
        void* tmp = sub_0017A570(0x44);
        if (tmp != (void*)0) {
            r6 = FUN_00222cf8((uint32_t*)tmp, 0);
        }
    }
    {
        uint8_t* p = (uint8_t*)sub_00188FE8();
        sub_001C8FE8(*(uint32_t*)(p + 0x0C), (uint32_t)arg1, r6);
    }
}
return r5;
}
