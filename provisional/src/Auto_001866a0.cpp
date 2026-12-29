// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00245a60(void);
void* FUN_00543010(void* arg0);
void* FUN_00190a78(void* arg0, int32_t arg1, void* arg2);
void FUN_001d1838(void* arg0);
void FUN_00247704(void* arg0, void* arg1);
extern uint8_t DAT_001867f0;
extern void* DAT_001867f4;
extern void* DAT_001867f8;
extern "C" void Auto_001866a0(void* arg0) __asm__("Auto_001866a0");
extern "C" void Auto_001866a0(void* arg0) {
typedef void (*VoidFnVoidPtr)(void*);
void* self = arg0;
void* s6 = (void*)((uint8_t*)self + 0x2C);
void* s5 = (void*)((uint8_t*)FUN_00245a60() + 0x50);
(*(VoidFnVoidPtr*)((uint8_t*)*(void**)s5 + 8))(s5);
(*(VoidFnVoidPtr*)((uint8_t*)*(void**)s6 + 8))(s6);

void* arg2;
if (DAT_001867f0 != 0) {
    arg2 = FUN_00543010(DAT_001867f4);
} else {
    arg2 = (void*)0;
}

void* res = FUN_00190a78(DAT_001867f8, 13, arg2);
void* fieldC = (void*)0;
if (res != (void*)0) {
    fieldC = *(void**)((uint8_t*)res + 0x0C);
}

if (fieldC == (void*)0) {
    (*(VoidFnVoidPtr*)((uint8_t*)*(void**)s6 + 0x0C))(s6);
} else {
    FUN_001d1838(fieldC);
    (*(VoidFnVoidPtr*)((uint8_t*)*(void**)s6 + 0x0C))(s6);
    (*(VoidFnVoidPtr*)((uint8_t*)*(void**)s5 + 0x0C))(s5);

    s5 = (void*)((uint8_t*)FUN_00245a60() + 0x50);
    (*(VoidFnVoidPtr*)((uint8_t*)*(void**)s5 + 8))(s5);

    void* obj = *(void**)((uint8_t*)self + 0x54);
    if (obj != (void*)0) {
        if (FUN_00245a60() != (void*)0) {
            void* ctx = FUN_00245a60();
            FUN_00247704(ctx, *(void**)((uint8_t*)self + 0x54));
            obj = *(void**)((uint8_t*)self + 0x54);
            int32_t val = __atomic_sub_fetch((int32_t*)((uint8_t*)obj + 4), 1, __ATOMIC_SEQ_CST);
            if (val == 0) {
                uint8_t* flagByte = (uint8_t*)obj + 8;
                if (*flagByte == 0) {
                    *flagByte = 1;
                    (*(VoidFnVoidPtr*)((uint8_t*)*(void**)obj + 4))(obj);
                }
            }
            *(void**)((uint8_t*)self + 0x54) = (void*)0;
        }
    }
}

(*(VoidFnVoidPtr*)((uint8_t*)*(void**)s5 + 0x0C))(s5);
}
