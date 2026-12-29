// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_001c28e0(uint8_t *, uint8_t *, uint32_t);
extern uint8_t *FUN_001853a0(void);
extern uint8_t *FUN_0017a570(uint32_t);
extern uint8_t *FUN_001b2a40(uint8_t *, uint8_t *, uint8_t *);
extern uintptr_t *FUN_0023345c(uintptr_t *, uintptr_t *, uintptr_t *);
extern uint32_t FUN_00588c28(uintptr_t *);
extern void FUN_001c08ec(uint8_t *, void *, uint8_t *, uint32_t, uint32_t);
extern void FUN_001b2580(uint8_t *, uint32_t);
extern void FUN_00233580(uintptr_t *);
extern const uintptr_t LITERAL_001c0e78;
extern "C" uint32_t Auto_001c0d2c(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_001c0d2c");
extern "C" uint32_t Auto_001c0d2c(uint8_t* arg0, uint8_t* arg1) {
uint32_t flags = *reinterpret_cast<uint32_t *>(arg0 + 0x40);
FUN_001c28e0(arg0, arg1, flags);
flags = *reinterpret_cast<uint32_t *>(arg0 + 0x40);

uint8_t *selected = 0;
if ((flags & 0x10u) != 0) {
    uint8_t *base = FUN_001853a0();
    if ((flags & 0x20u) != 0) {
        selected = base + 4;
    } else {
        selected = base + 0x48;
    }
} else if ((flags & 0x20u) != 0) {
    selected = FUN_001853a0() + 0x8c;
}

if (selected == 0) {
    return 1u;
}

uint8_t *field_1c = *reinterpret_cast<uint8_t **>(arg0 + 0x1c);
if (field_1c == 0) {
    return 1u;
}

uint8_t *allocated = FUN_0017a570(0x2cu);
if (allocated == 0) {
    return 1u;
}

uint8_t *iter = FUN_001b2a40(allocated, selected, field_1c);
if (iter == 0) {
    return 1u;
}

for (;;) {
    uint8_t *current = *reinterpret_cast<uint8_t **>(iter + 0x10);
    if (current == 0) {
        break;
    }

    uintptr_t current_word = reinterpret_cast<uintptr_t>(current);
    uintptr_t temp[4];
    uintptr_t *literal_slot = FUN_0023345c(temp, &current_word, temp);
    *literal_slot = LITERAL_001c0e78;

    uintptr_t resolved = 0;
    if (FUN_00588c28(temp) != 0) {
        resolved = temp[1];
    }

    FUN_001c08ec(arg0, reinterpret_cast<void *>(resolved), arg1, 1u, 0u);
    FUN_001b2580(iter, 0u);
    FUN_00233580(temp);
}

if (iter != 0) {
    typedef void (*IteratorVFunc)(uint8_t *);
    IteratorVFunc *vtable = *reinterpret_cast<IteratorVFunc **>(iter);
    vtable[1](iter);
}
return 0u;
}
