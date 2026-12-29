// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_003ec638;
void FUN_003ece68(void* arg0);
extern "C" void Auto_003ec58c(uint8_t* arg0, uint32_t arg1) __asm__("Auto_003ec58c");
extern "C" void Auto_003ec58c(uint8_t* arg0, uint32_t arg1) {
uint8_t* self = arg0;
uint8_t* table = DAT_003ec638;
int32_t i = 0;
while (i < 31) {
    if (table[i] == (uint8_t)arg1) break;
    i++;
}
int32_t idx = (i < 31) ? (i + 1) : 1;
uint8_t val = table[idx - 1];
uint8_t* obj = *(uint8_t**)(self + 0x18);
obj = *(uint8_t**)obj;
uint8_t* vt = *(uint8_t**)obj;
typedef void (*Fn)(void*, uint32_t, uint32_t, float);
Fn fn = *(Fn*)(vt + 0x44);
fn((void*)obj, 1, 2, (float)val);
FUN_003ece68((void*)self);
*(self + 0x26) = val;
}
