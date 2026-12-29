// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_003f6140;
extern void* DAT_003f6144;
void FUN_001e85d4(void* arg0);
void FUN_002558a8(void);
void FUN_00257f70(void);
void FUN_00258e54(void);
void FUN_00258f50(void);
void FUN_00358090(void* arg0);
void FUN_0030181c(void* arg0);
extern "C" void Auto_003f607c() __asm__("Auto_003f607c");
extern "C" void Auto_003f607c() {
void* l_r5 = DAT_003f6140;
if (l_r5 == 0) {
    return;
}
void* l_r6val = DAT_003f6144;
if (l_r6val != 0) {
    uint8_t* l_base = (uint8_t*)l_r5 + 0x1000;
    void* l_obj = *(void**)(l_base + 0x90);
    if (l_obj != 0) {
        FUN_001e85d4(l_obj);
        l_obj = *(void**)(l_base + 0x90);
        if (l_obj != 0) {
            void* l_vt = *(void**)l_obj;
            ((void (*)(void*))(*(void**)((uint8_t*)l_vt + 4)))(l_obj);
        }
        *(void**)(l_base + 0x90) = 0;
    }
    {
        void* l_vt2 = *(void**)l_r6val;
        ((void (*)(void*))(*(void**)((uint8_t*)l_vt2 + 0xC)))(l_r6val);
    }
    FUN_002558a8();
    FUN_00257f70();
    FUN_00258e54();
    FUN_00258f50();
    FUN_00358090(*(void**)(l_base + 0x88));
    FUN_00358090(*(void**)(l_base + 0x80));
    FUN_00358090(*(void**)(l_base + 0x84));
}
FUN_0030181c(l_r5);
DAT_003f6140 = 0;
}
