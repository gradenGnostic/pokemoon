// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00407a74(void*);
void FUN_0030181c(uint8_t*);
extern "C" void Auto_00422088(uint8_t* arg0) __asm__("Auto_00422088");
extern "C" void Auto_00422088(uint8_t* arg0) {
uint8_t* p = *(uint8_t**)(arg0 + 0x17C);
FUN_00407a74(p);
p = *(uint8_t**)(arg0 + 0x17C);
if (p != 0) {
    uint8_t** vtbl = *reinterpret_cast<uint8_t***>(p);
    void (*fn)(uint8_t*) = reinterpret_cast<void (*)(uint8_t*)>(vtbl[1]);
    fn(p);
    *(uint8_t**)(arg0 + 0x17C) = 0;
}
uint8_t* q = *(uint8_t**)(arg0 + 0x178);
if (q != 0) {
    FUN_0030181c(q);
    *(uint8_t**)(arg0 + 0x178) = 0;
}
}
