// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_003651c4(uint32_t* arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t FUN_004126a4(void* arg0, void* arg1, uint32_t* arg2);
extern void FUN_00365ffc(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern void FUN_00361ad8(uint32_t arg0, uint32_t arg1, void* arg2);
extern void FUN_003657fc(uint32_t* arg0, uint32_t arg1, uint32_t arg2);
extern void FUN_00366314(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_0041256c(void* arg0, void* arg1, void* arg2) __asm__("Auto_0041256c");
extern "C" void Auto_0041256c(void* arg0, void* arg1, void* arg2) {
uint32_t tmp[5];
uint32_t call_buf[5];
uint32_t entries[5];
uint8_t* self = (uint8_t*)arg0;
uint32_t field4;
uint32_t field8;
uint32_t r;
int i;

field4 = *(uint32_t*)(self + 4);
field8 = *(uint32_t*)(self + 8);
FUN_003651c4(tmp, field4, field8);
call_buf[0] = tmp[0];
call_buf[1] = tmp[1];
call_buf[2] = tmp[2];
call_buf[3] = tmp[3];
call_buf[4] = tmp[4];
r = FUN_004126a4(arg0, arg1, call_buf);
field4 = *(uint32_t*)(self + 4);
field8 = *(uint32_t*)(self + 8);
FUN_00365ffc(tmp, field4, field8, r);
entries[0] = tmp[0];
entries[1] = tmp[1];
entries[2] = tmp[2];
entries[3] = tmp[3];
entries[4] = tmp[4];
for (i = 0; i < 5; i++) {
    uint32_t e = entries[i];
    if (e != 0) {
        uint32_t p = *(uint32_t*)(self + 4);
        uint32_t v1 = *(uint32_t*)(uintptr_t)p;
        FUN_00361ad8(e, v1, arg1);
    }
}

field4 = *(uint32_t*)(self + 4);
field8 = *(uint32_t*)(self + 8);
FUN_003657fc(tmp, field4, field8);
call_buf[0] = tmp[0];
call_buf[1] = tmp[1];
call_buf[2] = tmp[2];
call_buf[3] = tmp[3];
call_buf[4] = tmp[4];
r = FUN_004126a4(arg0, arg2, call_buf);
field4 = *(uint32_t*)(self + 4);
field8 = *(uint32_t*)(self + 8);
FUN_00366314(tmp, field4, field8, r);
entries[0] = tmp[0];
entries[1] = tmp[1];
entries[2] = tmp[2];
entries[3] = tmp[3];
entries[4] = tmp[4];
for (i = 0; i < 5; i++) {
    uint32_t e = entries[i];
    if (e != 0) {
        uint32_t p = *(uint32_t*)(self + 4);
        uint32_t v1 = *(uint32_t*)(uintptr_t)p;
        FUN_00361ad8(e, v1, arg2);
    }
}
}
