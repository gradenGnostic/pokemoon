// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003cf724(uint8_t* arg0, uint32_t arg1);
void FUN_00407a74(uint8_t* arg0);
uint32_t FUN_00357668(void);
void FUN_003d66d4(uint32_t arg0, uint32_t arg1);
extern "C" void Auto_003d18f4(uint8_t* arg0) __asm__("Auto_003d18f4");
extern "C" void Auto_003d18f4(uint8_t* arg0) {
uint32_t state;
uint8_t* obj;
state = *(uint32_t*)(arg0 + 0x18);
if (state != 0 && state != 4) {
    FUN_003cf724(arg0, 2);
    obj = *(uint8_t**)(arg0 + 8);
    if (obj != 0) {
        FUN_00407a74(obj);
        obj = *(uint8_t**)(arg0 + 8);
        if (obj != 0) {
            (*(void (**)(uint8_t*))(*(uint8_t**)obj + 4))(obj);
            *(uint8_t**)(arg0 + 8) = 0;
        }
    }
    {
        uint32_t t = FUN_00357668();
        FUN_003d66d4(t, 1);
    }
    *(uint32_t*)(arg0 + 0x18) = 4;
}
FUN_00357668();
}
