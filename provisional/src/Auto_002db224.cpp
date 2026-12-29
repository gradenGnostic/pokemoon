// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_002e5dfc(void* arg0, uint32_t arg1, uint32_t arg2);
extern void FUN_002d8a84(void* arg0, uint32_t arg1);
extern void FUN_002e3844(void* arg0, uint32_t arg1);
extern void* FUN_002e6b18(void* arg0);
extern void FUN_002d97e8(void* arg0, uintptr_t arg1, uint32_t arg2);
extern void FUN_002ec5a8(void* arg0, uint32_t arg1, uint32_t arg2);
extern void FUN_002e78f4(void* arg0, uint32_t arg1);
extern void FUN_002df060(void* arg0);
extern uintptr_t FUN_002d8c2c(void* arg0, uint32_t arg1);
extern void FUN_002d8bf0(void* arg0, uint32_t arg1, uintptr_t arg2);
extern "C" uint32_t Auto_002db224(uint32_t* arg0, uint8_t arg1) __asm__("Auto_002db224");
extern "C" uint32_t Auto_002db224(uint32_t* arg0, uint8_t arg1) {
uint8_t* base = reinterpret_cast<uint8_t*>(arg0);
uint8_t initialFlag = base[0x11];
base[0x14] = 8;
base[0x15] = 8;
*reinterpret_cast<uint32_t*>(base + 0x18) = 0;
*reinterpret_cast<uint32_t*>(base + 0x1c) = 0;
if (initialFlag != 0)
{
    uint8_t count = base[0x10];
    uint32_t index = 0;
    while (static_cast<uint32_t>(count) > index)
    {
        void** items = reinterpret_cast<void**>(*reinterpret_cast<void**>(base + 4));
        FUN_002e5dfc(items[index], 0, 1);
        count = base[0x10];
        index = (index + 1) & 0xffu;
    }
}
if (base[0x12] != 0)
{
    void* field8 = *reinterpret_cast<void**>(base + 8);
    FUN_002d8a84(field8, 1);
}
base[0x12] = 0;
{
    uint8_t count = base[0x10];
    uint32_t index = 0;
    while (static_cast<uint32_t>(count) > index)
    {
        void** items = reinterpret_cast<void**>(*reinterpret_cast<void**>(base + 4));
        uint8_t* item = reinterpret_cast<uint8_t*>(items[index]);
        void* subobject = *reinterpret_cast<void**>(item + 0x18);
        FUN_002e3844(subobject, 1);
        count = base[0x10];
        index = (index + 1) & 0xffu;
    }
}
void* root = *reinterpret_cast<void**>(base + 0);
void* object = FUN_002e6b18(root);
root = *reinterpret_cast<void**>(base + 0);
uintptr_t field2c = *reinterpret_cast<uintptr_t*>(base + 0x2c);
FUN_002d97e8(root, field2c, 0);
FUN_002ec5a8(object, 8, 0);
FUN_002ec5a8(object, 9, 0);
reinterpret_cast<uint8_t*>(object)[0x2c] = 1;
void* fieldc = *reinterpret_cast<void**>(base + 0x0c);
FUN_002e78f4(fieldc, 0x1b);
fieldc = *reinterpret_cast<void**>(base + 0x0c);
FUN_002df060(fieldc);
void* field8 = *reinterpret_cast<void**>(base + 8);
uintptr_t result = FUN_002d8c2c(field8, 3);
field8 = *reinterpret_cast<void**>(base + 8);
FUN_002d8bf0(field8, 1, result);
base[0x11] = arg1;
base[0x13] = 1;
return 1;
}
