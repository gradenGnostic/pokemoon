// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x1074bc(int32_t, int32_t, int32_t);
extern "C" uint32_t Auto_0043fa70(void* arg0, int32_t arg1) __asm__("Auto_0043fa70");
extern "C" uint32_t Auto_0043fa70(void* arg0, int32_t arg1) {
void* self = arg0;
int32_t count = *(int32_t*)((uint8_t*)self + 0xc);
uint32_t key = (uint32_t)arg1;
if (count <= 0) {
    sub_0x1074bc(0, 0, 0);
    return 0;
}
uint32_t parity = (uint32_t)count & 1u;
void* base = *(void**)((uint8_t*)self + 0x10);
uint32_t result = 0;
int found = 0;
if (parity) {
    for (uint32_t i = 0; i < parity; ++i) {
        if (*(uint32_t*)((uint8_t*)base + i * 48) == key) {
            result = i;
            found = 1;
            break;
        }
    }
}
if (!found && parity < (uint32_t)count) {
    for (uint32_t i = parity; i < (uint32_t)count; i += 2) {
        if (*(uint32_t*)((uint8_t*)base + i * 48) == key) {
            result = i;
            found = 1;
            break;
        }
        if (i + 1 < (uint32_t)count && *(uint32_t*)((uint8_t*)base + (i + 1) * 48) == key) {
            result = i + 1;
            found = 1;
            break;
        }
    }
}
if (found) return result;
sub_0x1074bc(0, 0, 0);
return 0;
}
