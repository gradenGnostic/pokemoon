// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00232a64(void*);
void* FUN_0017a570(uint32_t);
void* FUN_001792d0(void*);
void FUN_002343fc(void*, void*, uint32_t);
void FUN_001e5be0(void*, void*);
extern "C" void Auto_001e58ec(void* arg0) __asm__("Auto_001e58ec");
extern "C" void Auto_001e58ec(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t local8 = 0;
uint32_t local4 = 0;
uint32_t local0 = 0;
FUN_00232a64(&local8);
local0 = local8;
*(uint32_t*)(self + 0x18) = local8;
local4 = 1;
void* mem = FUN_0017a570(0x10);
uint8_t* obj;
if (mem == 0) {
    obj = 0;
} else {
    obj = (uint8_t*)FUN_001792d0(mem);
}
FUN_002343fc(obj, &local4, 4);
FUN_002343fc(obj, &local0, 4);
FUN_001e5be0(self, obj);
if (obj != 0) {
    void (*fn4)(void*) = *(void (**)(void*))((*(uint8_t**)obj) + 4);
    fn4(obj);
}
return;
}
