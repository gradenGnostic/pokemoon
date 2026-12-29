// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0058a724(void* arg0, void* arg1, void* arg2);
void FUN_0058a6ac(void* arg0);
void FUN_0017b890(void* arg0, int32_t arg1);
int32_t FUN_0047938c(void* arg0);
void FUN_0019af38(void);
int32_t FUN_0019b2c0(void);
void FUN_0017ab10(void* arg0, int32_t arg1);
void FUN_0017ab38(void* arg0, int32_t arg1);
void FUN_0017a8a0(void* arg0, int32_t arg1);
extern "C" int32_t Auto_001a3094(void* arg0, int32_t arg1) __asm__("Auto_001a3094");
extern "C" int32_t Auto_001a3094(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* container = self + 0x68;
uint8_t* listHead = *(uint8_t**)(self + 0x78);
uint8_t* it = *(uint8_t**)listHead;
while (it != listHead) {
    uint8_t* cur = it;
    uint8_t* nextIt = 0;
    FUN_0058a724(&nextIt, container, &cur);
    it = nextIt;
}
int32_t savedArg1 = arg1;
uint8_t* node = *(uint8_t**)(self + 0x6C);
uint8_t* first = *(uint8_t**)(*(uint8_t**)(self + 0x78));
if (node != 0) {
    *(uint8_t**)(container + 4) = *(uint8_t**)node;
} else {
    uint8_t* p0 = *(uint8_t**)(container + 8);
    uint8_t* p1 = *(uint8_t**)(container + 0xC);
    if (p0 == p1) {
        FUN_0058a6ac(container);
    }
    node = *(uint8_t**)(container + 8);
    *(uint8_t**)(container + 8) = node + 0x70;
}
uint8_t* dst = node + 8;
if (dst != 0) {
    FUN_0017b890(dst, savedArg1);
}
*(uint8_t**)node = first;
*(uint8_t**)(node + 4) = *(uint8_t**)(first + 4);
*(uint8_t**)(*(uint8_t**)(first + 4)) = node;
*(uint8_t**)(first + 4) = node;
*(int32_t*)(container + 0x14) = *(int32_t*)(container + 0x14) + 1;
uint8_t* elem = *(uint8_t**)(*(uint8_t**)(self + 0x78)) + 8;
if (FUN_0047938c(elem) == 0) {
    FUN_0019af38();
    int32_t v = FUN_0019b2c0();
    FUN_0017ab10(elem, v);
}
FUN_0017ab38(elem, 1);
FUN_0017a8a0(elem, 1);
*(uint8_t*)(self + 0x84) = 1;
return 1;
}
