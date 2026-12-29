// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003f7e88(uint32_t, uintptr_t);
uint32_t FUN_0021c7fc(uintptr_t, void*, void*, void*);
void* FUN_0017a570(uint32_t);
void FUN_00583910(void*, void*, uintptr_t, uintptr_t, void*);
void* FUN_003ffbdc(void);
void FUN_003ded8c(void*);
void FUN_003de8c8(void*, void*);
[[noreturn]] void FUN_00357688(void);
extern const uintptr_t LITERAL_WORD_AT_003DDDC8;
extern uint8_t GLOBAL_POINTED_BY_LITERAL_003DDDD0[];
extern "C" uint32_t Auto_003ddc50(void* arg0) __asm__("Auto_003ddc50");
extern "C" uint32_t Auto_003ddc50(void* arg0) {
uint8_t* self = static_cast<uint8_t*>(arg0);
uint8_t* outer = *reinterpret_cast<uint8_t**>(self + 0x10);
uint8_t* begin = *reinterpret_cast<uint8_t**>(outer);
uint8_t* end = *reinterpret_cast<uint8_t**>(outer + 4);
uintptr_t initial_span = reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin);
if ((initial_span >> 2) == 0) {
    return 0;
}
uint8_t state9 = *reinterpret_cast<uint8_t*>(self + 9);
uint8_t stateb = *reinterpret_cast<uint8_t*>(self + 0xb);
if (state9 != 0 && stateb != 0) {
    return 0;
}
*reinterpret_cast<uint8_t*>(self + 9) = 1;
void* obj = FUN_003f7e88(1u, LITERAL_WORD_AT_003DDDC8);
*reinterpret_cast<void**>(self + 0x390) = 0;
uint8_t* items = *reinterpret_cast<uint8_t**>(self + 0x20);
uint8_t* first = *reinterpret_cast<uint8_t**>(items);
uint8_t* last = *reinterpret_cast<uint8_t**>(items + 4);
if (first != last) {
    uint8_t* cur = first;
    do {
        uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(cur);
        void (*fn)(void*) = reinterpret_cast<void (*)(void*)>(vtable[0]);
        fn(cur);
        cur += 0x2c;
    } while (cur != last);
    uintptr_t item_span = reinterpret_cast<uintptr_t>(last) - reinterpret_cast<uintptr_t>(first);
    uintptr_t item_count = item_span / 44u;
    uint8_t* new_last = reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(last) - item_count * 44u);
    *reinterpret_cast<uint8_t**>(items + 4) = new_last;
}
uint32_t result = FUN_0021c7fc(*reinterpret_cast<uintptr_t*>(self + 0x28), obj, *reinterpret_cast<uint8_t**>(self + 0x10), *reinterpret_cast<uint8_t**>(self + 0x20));
if (result != 0) {
    *reinterpret_cast<void**>(self + 0x390) = obj;
    void* task = FUN_0017a570(0x14u);
    if (task != 0) {
        uintptr_t value2 = *reinterpret_cast<uintptr_t*>(GLOBAL_POINTED_BY_LITERAL_003DDDD0 + 0x20);
        uintptr_t value3 = *reinterpret_cast<uintptr_t*>(GLOBAL_POINTED_BY_LITERAL_003DDDD0 + 0x24);
        FUN_00583910(task, self, value2, value3, obj);
    }
    return 1;
}
if (obj != 0) {
    uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(obj);
    void (*dispose)(void*) = reinterpret_cast<void (*)(void*)>(vtable[1]);
    dispose(obj);
}
*reinterpret_cast<uint8_t*>(self + 9) = 0;
*reinterpret_cast<void**>(self + 0x390) = 0;
void* context = FUN_003ffbdc();
uint32_t local[3];
FUN_003ded8c(local);
FUN_003de8c8(local, context);
FUN_00357688();
}
