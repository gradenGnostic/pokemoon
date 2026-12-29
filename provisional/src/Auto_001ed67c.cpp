// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001ed67c(void* arg0, int32_t arg1);
extern void* sub_001a14fc(void* arg0, int32_t arg1);
extern void* sub_0017a570(uint32_t arg0);
extern uint32_t sub_00543010(void* arg0);
extern void sub_001824ac(void* arg0, int32_t arg1, uint32_t arg2, int32_t arg3);
extern void sub_001c8fe8(void* arg0, void* arg1, void* arg2);
extern uint32_t WORD_001ed750;
extern uint8_t BYTE_001ed754;
extern uint32_t WORD_001ed758;
extern uint32_t WORD_001ed75c;
extern uint32_t WORD_001ed760;
extern "C" void* Auto_001ed67c(void* arg0, int32_t arg1) __asm__("Auto_001ed67c");
extern "C" void* Auto_001ed67c(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)sub_001a14fc(arg0, 1);
void* r6;
*(uint32_t*)self = WORD_001ed750;
if (arg1 == 0) return (void*)self;
*(uint16_t*)(self + 0x20) = (uint16_t)arg1;
void* tmp = sub_0017a570(0x44u);
if (tmp == 0) r6 = 0;
else r6 = FUN_001ed67c(tmp, 0);
uint32_t idx = 0;
if (BYTE_001ed754 != 0) idx = sub_00543010(*(void**)(uintptr_t)WORD_001ed758);
uint8_t* base = (uint8_t*)(uintptr_t)WORD_001ed75c;
uint8_t* entry;
if (idx == 0) {
    entry = base + 4;
} else {
    uint8_t* table_ptr = *(uint8_t**)(base + 0x48);
    uint32_t begin = *(uint32_t*)table_ptr;
    uint32_t end = *(uint32_t*)(table_ptr + 4);
    uint32_t count = (end - begin) >> 2;
    if (idx < count) {
        entry = *(uint8_t**)((uint8_t*)(uintptr_t)begin + (uintptr_t)idx * 4u);
    } else {
        sub_001824ac((void*)(uintptr_t)WORD_001ed760, 0x48, 0xE0000003u, 0);
        uint8_t* t = (uint8_t*)(uintptr_t)0xFFFFFFFFu;
        t = *(uint8_t**)(t + 0x0C);
        t = *(uint8_t**)(t + 0x0C);
        sub_001c8fe8((void*)t, (void*)(uintptr_t)(uint32_t)arg1, r6);
        return (void*)self;
    }
}
uint8_t* t = *(uint8_t**)(entry + 0x34);
if (t != 0) t = *(uint8_t**)(t + 0x0C);
t = *(uint8_t**)(t + 0x0C);
sub_001c8fe8((void*)t, (void*)(uintptr_t)(uint32_t)arg1, r6);
return (void*)self;
}
