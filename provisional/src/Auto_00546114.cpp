// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00546194;
extern uint32_t DAT_00546198;
extern uint32_t* DAT_0054619c;
void FUN_00214188(uint32_t arg0, uint8_t* arg1);
void FUN_00190d74(uint8_t* arg0);
uint8_t* FUN_002142a4(uint8_t* arg0);
extern "C" uint8_t* Auto_00546114(uint8_t* arg0) __asm__("Auto_00546114");
extern "C" uint8_t* Auto_00546114(uint8_t* arg0) {
*(uint32_t*)arg0 = DAT_00546194;
FUN_00214188(DAT_00546198, arg0);
uint8_t* p = *(uint8_t**)(arg0 + 8);
if (p != 0) {
    uint32_t i = 0;
    uint32_t count = *DAT_0054619c;
    if (count != 0) {
        do {
            uint8_t* elem = p + i * 20u;
            void (*fn)(uint8_t*) = *(void (**)(uint8_t*))(*(uint8_t**)elem);
            fn(elem);
            i++;
            count = *DAT_0054619c;
        } while (i < count);
    }
    FUN_00190d74(p);
    *(uint8_t**)(arg0 + 8) = 0;
}
return FUN_002142a4(arg0);
}
