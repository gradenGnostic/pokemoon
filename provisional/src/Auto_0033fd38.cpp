// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0033fe3c;
void sub_001076a8(void* ptr);
void* sub_00105500(uint32_t size, uint32_t arg);
void sub_002fe954(void* ptr, uint32_t size);
void sub_00341acc(void* list, void* item);
void sub_0035f15c(void* ptr);
uint32_t sub_00107730(void* ptr);
extern "C" uint32_t Auto_0033fd38(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_0033fd38");
extern "C" uint32_t Auto_0033fd38(uint8_t* arg0, uint8_t* arg1) {
uint8_t* self = arg0;
uint8_t* src = arg1;
void* lock = *(void**)(self + 0x38);
sub_001076a8(lock);
void* list = *(void**)(self + 0x20);
uint32_t alloc_arg = *(uint32_t*)(src + 0x20);
uint8_t* obj = (uint8_t*)sub_00105500(0x48, alloc_arg);
if (obj != 0) {
    sub_002fe954(obj, 0x48);
    *(uint32_t*)(obj + 4) = 0;
    *(uint32_t*)(obj + 8) = 0;
    *(uint32_t*)(obj + 0x0C) = 0;
    *(uint32_t*)(obj + 0x10) = 0;
    obj[0x14] = 0x10;
    *(uint32_t*)(obj + 0x18) = 0;
    *(uint32_t*)(obj + 0x1C) = 0;
    *(uint32_t*)(obj + 0x20) = 0;
    *(uint32_t*)(obj + 0x24) = 0;
    *(uint32_t*)(obj + 0x28) = 4;
    *(uint32_t*)(obj + 0x2C) = 0;
    *(uint32_t*)(obj + 0x30) = 0;
    obj[0x34] = 0;
    *(uint32_t*)(obj + 0x38) = 0;
    *(uint32_t*)(obj + 0x3C) = 0;
    *(uint32_t*)(obj + 0x40) = 0;
    obj[0x44] = 0;
    *(uint32_t*)(obj + 0) = DAT_0033fe3c;
}
obj[0x44] = 1;
for (uint32_t i = 0; i < 0x20; i++) {
    obj[0x10 + i] = src[i];
}
for (uint32_t i = 0; i < 0x14; i++) {
    obj[0x30 + i] = src[0x20 + i];
}
*(uint32_t*)(obj + 0x0C) = (uint32_t)src[4];
sub_00341acc(list, obj);
*(uint32_t*)(src + 0x30) = 0;
sub_0035f15c(*(void**)(self + 0x48));
return sub_00107730(lock);
}
