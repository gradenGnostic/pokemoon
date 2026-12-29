// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002e5dfc(void* arg0, uint32_t arg1, uint32_t arg2);
void* FUN_002e6b18(void* arg0);
void FUN_002d97e8(void* arg0, void* arg1, uint32_t arg2);
void FUN_002ec5a8(void* arg0, uint32_t arg1, uint32_t arg2);
void FUN_002e78f4(void* arg0, uint32_t arg1);
void FUN_002df060(void* arg0);
uintptr_t FUN_002d8c2c(void* arg0, uint32_t arg1);
void FUN_002d8bf0(void* arg0, uint32_t arg1, uintptr_t arg2);
extern "C" void Auto_002dc31c(void* arg0, uint8_t arg1) __asm__("Auto_002dc31c");
extern "C" void Auto_002dc31c(void* arg0, uint8_t arg1) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
void* linked = *reinterpret_cast<void**>(self + 0x18);
self[0x14] = 8;
self[0x15] = 8;
if (linked != 0) {
    reinterpret_cast<uint8_t*>(linked)[0x29] = 0;
}
*reinterpret_cast<void**>(self + 0x18) = 0;
*reinterpret_cast<void**>(self + 0x1c) = 0;
uint8_t count = self[0x10];
uint8_t i = 0;
while (count > i) {
    uint8_t* arr = reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(self + 4));
    void* entry = *reinterpret_cast<void**>(arr + ((uint32_t)i * 4));
    FUN_002e5dfc(entry, 0, 0);
    count = self[0x10];
    i = (uint8_t)(i + 1);
}
self[0x11] = 0;
self[0x12] = 0;
void* obj0 = *reinterpret_cast<void**>(self + 0);
void* r5obj = FUN_002e6b18(obj0);
obj0 = *reinterpret_cast<void**>(self + 0);
void* obj20 = *reinterpret_cast<void**>(self + 0x20);
FUN_002d97e8(obj0, obj20, 0);
FUN_002ec5a8(r5obj, 8, 0);
FUN_002ec5a8(r5obj, 9, 0);
reinterpret_cast<uint8_t*>(r5obj)[0x2c] = 1;
void* objc = *reinterpret_cast<void**>(self + 0xC);
if (objc != 0) {
    FUN_002e78f4(objc, 0x1A);
    objc = *reinterpret_cast<void**>(self + 0xC);
    FUN_002df060(objc);
}
void* obj8 = *reinterpret_cast<void**>(self + 8);
uintptr_t val = FUN_002d8c2c(obj8, 3);
obj8 = *reinterpret_cast<void**>(self + 8);
FUN_002d8bf0(obj8, 1, val);
self[0x12] = arg1;
self[0x13] = 1;
}
