// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_0037309c;
extern void* DAT_003730a0;
extern void* DAT_003730a4;
extern uint8_t* DAT_003730a8;
uint32_t FUN_00372d9c(uint32_t arg0, uint32_t arg1, void* arg2, uint32_t arg3);
extern "C" void Auto_00373030(void* arg0) __asm__("Auto_00373030");
extern "C" void Auto_00373030(void* arg0) {
*(void**)(DAT_0037309c + 4) = arg0;
*(uint32_t*)(DAT_0037309c + 12) = 0;
void* local[2];
local[0] = DAT_003730a4;
local[1] = DAT_003730a0;
uint32_t r = FUN_00372d9c(*(uint32_t*)((uint8_t*)arg0 + 0), *(uint32_t*)((uint8_t*)arg0 + 4), (void*)local, 0);
int32_t count = *(int32_t*)(DAT_003730a8 + 0);
int32_t cap = *(int32_t*)(DAT_003730a8 + 4);
if (count < cap) {
    uint32_t* data = *(uint32_t**)(DAT_003730a8 + 8);
    data[count] = r;
    *(int32_t*)(DAT_003730a8 + 0) = count + 1;
}
*(uint8_t**)(DAT_0037309c + 0) = DAT_0037309c + 8;
}
