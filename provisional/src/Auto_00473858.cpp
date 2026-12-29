// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_00473398(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint32_t Auto_00473858(uint32_t arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00473858");
extern "C" uint32_t Auto_00473858(uint32_t arg0, uint32_t arg1, uint32_t arg2) {
if (arg1 >= 2) {
    return FUN_0035be88(0, 0, 0, 0);
}
uint8_t *basePtr = (uint8_t *)(uintptr_t)arg0 + arg1 * 20 + 0x250;
if (arg2 == 0) {
    return FUN_0035be88(0, 0, 0, 0);
}
FUN_00473398(arg0, arg1, arg2);
uint32_t count = *(uint32_t *)(basePtr + 8);
uint32_t cursor = *(uint32_t *)(basePtr + 12);
uint8_t *head = *(uint8_t **)(basePtr + 0);
uint8_t *entries = *(uint8_t **)(basePtr + 4);
uint8_t *slot = 0;
if (count != 0) {
    uint32_t scanned = 0;
    uint32_t idx = cursor;
    do {
        uint8_t *entry = entries + idx * 16;
        if (entry[12] == 0) {
            slot = entry;
            uint32_t next = idx + 1;
            if (next >= count) {
                next = 0;
            }
            *(uint32_t *)(basePtr + 12) = next;
            break;
        }
        idx = idx + 1;
        if (idx >= count) {
            idx = 0;
        }
        scanned = scanned + 1;
    } while (scanned < count);
}
if (slot == 0) {
    return FUN_0035be88(0, 0, 0, 0);
}
slot[12] = 1;
*(uint32_t *)(slot + 8) = arg2;
*(uint8_t **)(slot + 4) = head;
*(uint8_t **)slot = *(uint8_t **)head;
*(uint8_t **)(*(uint8_t **)head + 4) = slot;
*(uint8_t **)head = slot;
uint32_t total = *(uint32_t *)(basePtr + 16) + 1;
*(uint32_t *)(basePtr + 16) = total;
return total;
}
