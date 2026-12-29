// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* sub_00105500(uint32_t arg0, uint32_t arg1);
extern void* sub_002E27A0(void* arg0, uint32_t arg1, uint32_t arg2);
extern void sub_002E1A84(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern void* sub_002E4ECC(void* arg0, uint32_t arg1, uint32_t arg2);
extern void sub_002E4CCC(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern void sub_002E7314(void* arg0, void* arg1);
extern "C" void* Auto_002e29b8(void* arg0) __asm__("Auto_002e29b8");
extern "C" void* Auto_002e29b8(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t v5 = *(uint32_t*)(*(uint8_t**)(self + 0x24) + 8);
void* obj = sub_00105500(0x100, v5);
if (obj != 0) {
    obj = sub_002E27A0(obj, *(uint32_t*)(self + 0x24), *(uint32_t*)(self + 0x28));
}
*(void**)(self + 0x68) = obj;
sub_002E1A84(obj, *(uint32_t*)(self + 0x2c), *(uint32_t*)(self + 0x5c), *(uint32_t*)(self + 0x40), *(uint32_t*)(self + 0x44));
*(uint8_t**)((uint8_t*)*(void**)(self + 0x68) + 0x88) = self + 0x18;
obj = sub_00105500(0xb8, v5);
if (obj != 0) {
    obj = sub_002E4ECC(obj, *(uint32_t*)(self + 0x24), *(uint32_t*)(self + 0x28));
}
*(void**)(self + 0x6c) = obj;
sub_002E4CCC(obj, *(uint32_t*)(self + 0x2c), *(uint32_t*)(self + 0x5c), *(uint32_t*)(self + 0x40), *(uint32_t*)(self + 0x44));
sub_002E7314(*(void**)(self + 0x68), *(void**)(self + 0x6c));
*(void**)(self + 0x48) = *(void**)(self + 0x68);
return self;
}
