// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0018989c;
uint32_t FUN_0019d604(void*);
void* FUN_001a1588(void*);
void FUN_0019d754(void*);
extern "C" void Auto_00189844(void* arg0) __asm__("Auto_00189844");
extern "C" void Auto_00189844(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(void**)self = DAT_0018989c;
if (self[0x0d]) {
    if (FUN_0019d604(self)) {
        self[0x0d] = 0;
    }
}
void* p = FUN_001a1588(self + 0x10);
p = (uint8_t*)p - 0x10;
FUN_0019d754(p);
}
