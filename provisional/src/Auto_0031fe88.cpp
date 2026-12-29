// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_003e6b60(void);
void f_003e9564(void);
uint32_t f_00107374(uint32_t);
void f_003eabcc(void);
void f_003ea8e8(void);
uint32_t f_00105500(uint32_t, uint32_t);
uint32_t f_003ef6e0(uint32_t, uint32_t);
void f_003ee998(void);
extern uint32_t DAT_0031fef4;
void f_005240bc(uint32_t);
void f_0031f8b4(void*);
extern "C" uint32_t Auto_0031fe88(void* arg0) __asm__("Auto_0031fe88");
extern "C" uint32_t Auto_0031fe88(void* arg0) {
uint8_t* r4 = (uint8_t*)arg0;
f_003e6b60();
f_003e9564();
uint32_t r5 = f_00107374(3);
f_003eabcc();
f_003ea8e8();
uint32_t r0 = f_00105500(0xB0, r5);
if (r0 != 0) {
    r0 = f_003ef6e0(r0, r5);
}
*(uint32_t*)(r4 + 4) = r0;
f_003ee998();
uint8_t* g = (uint8_t*)(uintptr_t)*(uint32_t*)(uintptr_t)DAT_0031fef4;
*(uint32_t*)(g + 0x328) = 0;
f_005240bc(0x700);
f_0031f8b4(*(void**)(r4 + 4));
return 1;
}
