// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00105500(uint32_t, void*);
void FUN_00354664(void*, uint32_t, void*);
void FUN_0035be88(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_00457924(void* arg0, void* arg1, int32_t arg2) __asm__("Auto_00457924");
extern "C" void Auto_00457924(void* arg0, void* arg1, int32_t arg2) {
void* base = arg0;
void* param = arg1;
int32_t third = arg2;
if (param == 0 || third == 0) {
    FUN_0035be88(0u, 0u, 0u, 0u);
    return;
}
uint8_t* r6 = reinterpret_cast<uint8_t*>(param);
const uint32_t Z = 0u; /* literal */
uint8_t* r7 = reinterpret_cast<uint8_t*>(base) + Z;
if (*reinterpret_cast<void**>(r6) == 0) {
    void* allocator = *reinterpret_cast<void**>(r7);
    void* node = FUN_00105500(0x10u, allocator);
    if (node != 0) FUN_00354664(node, 0x36u, allocator);
    *reinterpret_cast<void**>(r6) = node;
}
if (*reinterpret_cast<void**>(r6 + 4) == 0) {
    void* allocator = *reinterpret_cast<void**>(r7);
    void* node = FUN_00105500(0x10u, allocator);
    if (node != 0) FUN_00354664(node, 0x36u, allocator);
    *reinterpret_cast<void**>(r6 + 4) = node;
}
for (int32_t i = 0; i < 4; ++i) {
    uint8_t* baseSlot = r6 + i * 48;
    void** slot = reinterpret_cast<void**>(baseSlot + 16);
    if (*slot == 0) {
        void* allocator = *reinterpret_cast<void**>(r7);
        void* node = FUN_00105500(0x10u, allocator);
        if (node != 0) FUN_00354664(node, 0x12u, allocator);
        *slot = node;
    }
}
}
