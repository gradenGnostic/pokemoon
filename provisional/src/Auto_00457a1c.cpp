// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_354400(void*, void*);
void sub_3e6440(void*, void*);
int32_t sub_35be88(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_00457a1c(uint32_t arg0, uint8_t* arg1, uint8_t* arg2) __asm__("Auto_00457a1c");
extern "C" void Auto_00457a1c(uint32_t arg0, uint8_t* arg1, uint8_t* arg2) {
(void)arg0;
uint8_t* p2 = arg1;
uint8_t* p3 = arg2;
if (!p2 || !p3) {
    sub_35be88(0u, 0u, 0u, 0u);
    return;
}
sub_354400(*reinterpret_cast<void**>(p2 + 0x10), p3 + 0x12c);
for (int i = 0; i < 8; ++i) reinterpret_cast<uint32_t*>(p2 + 0x14)[i] = reinterpret_cast<const uint32_t*>(p3 + 0x9c)[i];
*reinterpret_cast<uint32_t*>(p2 + 0x34) = *reinterpret_cast<const uint32_t*>(p3 + 0xbc);
p2[0x0c] = p3[0x1dc];
sub_354400(*reinterpret_cast<void**>(p2 + 0x70), p3 + 0x160);
for (int i = 0; i < 8; ++i) reinterpret_cast<uint32_t*>(p2 + 0x74)[i] = reinterpret_cast<const uint32_t*>(p3 + 0xe4)[i];
*reinterpret_cast<uint32_t*>(p2 + 0x94) = *reinterpret_cast<const uint32_t*>(p3 + 0x104);
p2[0x6c] = p3[0x1de];
sub_354400(*reinterpret_cast<void**>(p2 + 0x40), p3 + 0x146);
for (int i = 0; i < 8; ++i) reinterpret_cast<uint32_t*>(p2 + 0x44)[i] = reinterpret_cast<const uint32_t*>(p3 + 0xc0)[i];
*reinterpret_cast<uint32_t*>(p2 + 0x64) = *reinterpret_cast<const uint32_t*>(p3 + 0xe0);
p2[0x3c] = p3[0x1dd];
sub_354400(*reinterpret_cast<void**>(p2 + 0xa0), p3 + 0x17a);
for (int i = 0; i < 8; ++i) reinterpret_cast<uint32_t*>(p2 + 0xa4)[i] = reinterpret_cast<const uint32_t*>(p3 + 0x108)[i];
*reinterpret_cast<uint32_t*>(p2 + 0xc4) = *reinterpret_cast<const uint32_t*>(p3 + 0x128);
p2[0x9c] = p3[0x1df];
uint16_t sp[20];
for (int i = 0; i < 19; ++i) sp[i] = 0xFFFFu;
sp[19] = 0;
for (uint32_t i = 0; i < 4; ++i) {
    uint8_t* base = p2 + 48 * i;
    sub_3e6440(sp, base + 0x14);
    bool found = false;
    for (int j = 0; j < 5; ++j) if (sp[j] != 0xFFFFu) { found = true; break; }
    if (found) { base[0x38] = 1; continue; }
    if (base[0x38] == 0) {
        bool found2 = false;
        for (int j = 0; j < 14; ++j) if (sp[5 + j] != 0xFFFFu) { found2 = true; break; }
        if (found2) base[0x38] = 1;
    }
}
}
