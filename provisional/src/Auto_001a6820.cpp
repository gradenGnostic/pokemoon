// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_0017a570(uint32_t);
void* sub_002389c4(void*);
void sub_002343fc(void*, void*, uint32_t);
void* sub_00239ddc(void);
void* sub_0023345c(void*);
uint32_t sub_00588d30(void*);
void sub_00178f64(void*, void*, uint32_t);
void sub_00233580(void*);
extern "C" void* Auto_001a6820(uint32_t arg0, uint32_t arg1) __asm__("Auto_001a6820");
extern "C" void* Auto_001a6820(uint32_t arg0, uint32_t arg1) {
void* r4 = sub_0017a570(0x40);
if (r4 != 0) r4 = sub_002389c4(r4);
uint8_t sp0 = 1;
uint8_t sp4 = 0;
uint8_t sp10 = 0;
uint8_t sp20 = 0;
sub_002343fc(r4, &sp4, 1);
sub_002343fc(r4, &sp0, 1);
sub_002343fc(r4, &sp10, 1);
sub_002343fc(r4, &sp20, 1);
if (sp20 == 2) {
    void* t = sub_00239ddc();
    uint32_t sp14 = *(uint32_t*)((uint8_t*)t + 0x20);
    (void)sp14;
    void* u = sub_0023345c(&sp0);
    *(uint32_t*)u = *(uint32_t*)0x001A6908;
    if (sub_00588d30(&sp0) != 0) {
        void* p = *(void**)((uint8_t*)&sp0 + 4);
        void* r1 = *(void**)((uint8_t*)p + 0xac);
        if (r1 == 0) r1 = *(void**)0x001A690C;
        sub_00178f64(r4, r1, 0x100);
    }
    sub_00233580(&sp0);
}
return r4;
}
