// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* func_0048cee0(void*, uint8_t);
int32_t func_00492da4(void*);
void func_002d97e8(void*, void*, uint32_t);
void func_002dd284(void*, void*);
void func_002dcfac(void*, void*);
void func_002dd20c(void*, int32_t);
uint8_t func_002e5dfc(void*, uint8_t, int32_t);
extern "C" uint8_t Auto_002e61fc(void* arg0, int32_t arg1) __asm__("Auto_002e61fc");
extern "C" uint8_t Auto_002e61fc(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
void* obj4 = *reinterpret_cast<void**>(self + 4);
void* nested = *reinterpret_cast<void**>((uint8_t*)obj4 + 0xc);
void* r6 = func_0048cee0(nested, *reinterpret_cast<uint8_t*>(self + 8));
uint8_t* table = *reinterpret_cast<uint8_t**>((void*)(uintptr_t)0x002E62D8);
uint8_t v = *reinterpret_cast<uint8_t*>((uint8_t*)nested + 0x28);
if (v == 6) {
    uint32_t inner = *reinterpret_cast<uint32_t*>((uint8_t*)nested + 0x34);
    if (inner == 1) table = table + 6;
    else if (inner == 2) table = *reinterpret_cast<uint8_t**>((void*)(uintptr_t)0x002E62DC);
}
if (r6 == 0) {
    func_002d97e8(obj4, *reinterpret_cast<void**>(self + 0x20), 0);
} else {
    int32_t chk = func_00492da4(r6);
    if (chk == 0) {
        func_002d97e8(obj4, *reinterpret_cast<void**>(self + 0x20), 1);
        func_002dd284(*reinterpret_cast<void**>(self + 0xc), r6);
        func_002dcfac(*reinterpret_cast<void**>(self + 0x10), r6);
    } else {
        func_002d97e8(obj4, *reinterpret_cast<void**>(self + 0x20), 0);
    }
}
func_002dd20c(*reinterpret_cast<void**>(self + 0xc), arg1);
uint8_t idx = *reinterpret_cast<uint8_t*>(self + 8);
uint8_t tableByte = table[idx];
return func_002e5dfc((void*)self, tableByte, arg1);
}
