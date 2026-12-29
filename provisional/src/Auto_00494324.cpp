// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_004943c0;
extern uint32_t DAT_004943c4;
extern void FUN_0057c0ac(void*, void*, uint32_t);
extern "C" int32_t Auto_00494324(void* arg0) __asm__("Auto_00494324");
extern "C" int32_t Auto_00494324(void* arg0) {
uint32_t locals[2];
locals[1] = 0;
locals[0] = DAT_004943c0;
uint32_t target = *(uint32_t*)(&DAT_004943c4);
uint8_t* r5 = (uint8_t*)arg0;
uint8_t* found_obj = 0;
uint8_t* obj = *(uint8_t**)(r5 + 8);
uint8_t* (*fn)(void*) = *(uint8_t* (**)(void*))(obj + 8);
uint8_t* cur = fn((void*)(r5 + 8));
if (cur != 0) {
    for (;;) {
        if (*(uint32_t*)cur == target) {
            found_obj = r5;
            break;
        }
        cur = *(uint8_t**)(cur + 4);
        if (cur == 0) break;
    }
}
if (found_obj != 0) {
    locals[1] = locals[1] + *(uint32_t*)(found_obj + 0x28);
}
void* f10 = *(void**)(r5 + 0x10);
if (f10 != 0) {
    FUN_0057c0ac(f10, (void*)locals, 0x3F);
}
return (int32_t)locals[1];
}
