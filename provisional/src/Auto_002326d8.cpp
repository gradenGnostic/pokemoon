// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void *FUN_00232050(void *arg0);
extern "C" void FUN_001ba588(void *arg0);
extern "C" void FUN_001ba2bc(void *arg0, void *arg1, uint32_t arg2);
extern "C" void FUN_00247250(void *arg0, void *arg1, uint32_t arg2);
extern "C" void FUN_001ed92c(void *arg0, void *arg1);
extern "C" void FUN_0056003c(void *arg0, void *arg1, void *arg2, void *arg3);
extern "C" void *FUN_001b2420(void *arg0);
extern uint8_t LIT_00232858[];
extern uint8_t LIT_0023285C[];
extern uint8_t LIT_00232860[];
extern uint8_t LIT_00232864[];
extern uint8_t LIT_00232868[];
extern uint8_t LIT_0023286C[];
extern uint8_t LIT_00232870[];
extern uint8_t LIT_00232874[];
extern "C" void Auto_002326d8(void* arg0) __asm__("Auto_002326d8");
extern "C" void Auto_002326d8(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
void *tmp;
uint8_t *objptr;
uint32_t local8;
void *localC;
uint8_t local10[16];
uint8_t local1C[4];

*(void **)self = (void *)LIT_00232858;
tmp = FUN_00232050((void *)LIT_00232858);
if (tmp != 0) {
    tmp = *(void **)((uint8_t *)tmp + 0x0C);
}
objptr = (uint8_t *)tmp + 0x50;
(*(void (**)(void *))(*(void ***)objptr)[2])((void *)objptr);

FUN_001ba588(*(void **)(*(uint8_t **)(self + 0x14) + 0x44));

(*(void (**)(void *))(*(void ***)objptr)[3])((void *)objptr);

FUN_001ba2bc((void *)local10, *(void **)(self + 0x14), 0xFFFFFFFFu);

FUN_00247250(*(void **)(self + 0x0C), (void *)LIT_0023285C, 1u);

FUN_001ed92c(*(void **)(*(uint8_t **)(self + 0x14) + 0x44), *(void **)(self + 0x10));

tmp = *(void **)(self + 0x0C);
if (tmp != 0) {
    (*(void (**)(void *))(*(void ***)tmp)[1])(tmp);
}
tmp = *(void **)(self + 0x14);
if (tmp != 0) {
    (*(void (**)(void *))(*(void ***)tmp)[1])(tmp);
}
tmp = *(void **)(self + 0x18);
if (tmp != 0) {
    (*(void (**)(void *))(*(void ***)tmp)[1])(tmp);
}

objptr = LIT_00232860;
(*(void (**)(void *))(*(void ***)objptr)[2])((void *)objptr);

{
    uint8_t *g = LIT_00232864;
    *(int32_t *)(g + 0x70) = *(int32_t *)(g + 0x70) - 1;
    (*(void (**)(void *))(*(void ***)LIT_00232860)[3])((void *)LIT_00232860);

    objptr = LIT_00232868;
    (*(void (**)(void *))(*(void ***)objptr)[2])((void *)objptr);

    tmp = *(void **)(g + 0x64);
    if (tmp != 0) {
        void *p120 = *(void **)((uint8_t *)tmp + 0x120);
        localC = p120;
        local8 = *(uint32_t *)((uint8_t *)p120 + 8);
        FUN_0056003c((void *)local1C, (void *)((uint8_t *)tmp + 0x110), (void *)&local8, (void *)&localC);
    }

    (*(void (**)(void *))(*(void ***)LIT_00232868)[3])((void *)LIT_00232868);
}

*(void **)(self + 0x4C) = (void *)LIT_0023286C;
*(void **)(self + 0x50) = (void *)LIT_00232870;
tmp = FUN_001b2420((void *)(self + 0x1C));
{
    uint8_t *t = (uint8_t *)tmp - 0x1C;
    *(void **)t = (void *)LIT_00232874;
    *(uint32_t *)(t + 4) = 0u;
}
}
