// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_003E742C;
extern void* PTR_003E7430;
void FUN_003e6d8c(void);
void FUN_003e5de0(void*);
uint32_t FUN_0027a208(void);
void FUN_00279ed8(uint32_t);
void FUN_003e6fe4(void);
void FUN_003e5fa0(void*);
void FUN_001083e4(void*);
void FUN_00108304(void*);
void FUN_00278958(void);
void FUN_003e5ef8(void*);
void FUN_0035e958(uint32_t);
uint32_t FUN_003576c8(void);
void FUN_003f0794(void);
void FUN_00320190(void);
void FUN_003d2730(void);
extern "C" void Auto_003e7344() __asm__("Auto_003e7344");
extern "C" void Auto_003e7344() {
uint8_t* s = PTR_003E742C;
FUN_003e6d8c();
if (*(uint8_t*)(s + 1) != 0) {
    void* v = *(void**)(s + 4);
    if (v != 0) {
        FUN_003e5de0(v);
    }
    *(uint8_t*)(s + 1) = 0;
}
if (FUN_0027a208() == 0) {
    return;
}
if (*(uint8_t*)s != 0) {
    FUN_00279ed8(0);
    return;
}
FUN_003e6fe4();
{
    void* v = *(void**)(s + 4);
    if (v != 0) {
        FUN_003e5fa0(v);
    }
}
FUN_001083e4(PTR_003E7430);
FUN_00279ed8(1);
FUN_00108304(PTR_003E7430);
FUN_00278958();
{
    void* v = *(void**)(s + 4);
    if (v != 0) {
        FUN_003e5ef8(v);
    }
}
FUN_0035e958(1);
if (FUN_003576c8() != 0) {
    FUN_003f0794();
}
FUN_00320190();
FUN_003d2730();
}
