// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t LIT_00522E3C;
extern const uint32_t LIT_00522E40;
extern const uint32_t LIT_00522E44;
extern uint8_t* const LIT_00522E48;
void FUN_00279364(uint32_t);
uintptr_t FUN_0053BB90(uint8_t*);
void FUN_00279374(uintptr_t);
extern "C" void Auto_00522cf0(void* arg0, uint32_t arg1) __asm__("Auto_00522cf0");
extern "C" void Auto_00522cf0(void* arg0, uint32_t arg1) {
uint8_t* self = static_cast<uint8_t*>(arg0);

uint32_t previous = *reinterpret_cast<uint32_t*>(self + 0x14);
uint32_t current = *reinterpret_cast<uint32_t*>(self + 0x0c);
if (previous == current) {
    return;
}

uint32_t base_word = *reinterpret_cast<uint32_t*>(self + 0x04);
uint8_t* rec = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(base_word + current));

if ((current & 0x08u) != 0u) {
    current += 0x18u;
    *reinterpret_cast<uint32_t*>(self + 0x0c) = current;
} else {
    uint32_t next = current + 0x20u;
    *reinterpret_cast<uint32_t*>(self + 0x0c) = next;
    *reinterpret_cast<uint32_t*>(rec + 0x00) = 0u;
    rec += 4;
    *reinterpret_cast<uint32_t*>(rec + 0x00) = LIT_00522E3C;
    rec += 4;
}

uint32_t one = 1u;
uint32_t b = LIT_00522E40;
uint32_t c = LIT_00522E44;
uint32_t lr = b & ~one;

*reinterpret_cast<uint32_t*>(rec + 0x00) = one;
*reinterpret_cast<uint32_t*>(rec + 0x04) = b;

uint32_t shifted_c = (c >> 13) | (((c & 0x80000000u) != 0u) ? (0xFFFFFFFFu << 19) : 0u);
uint32_t ip = lr & ~shifted_c;

*reinterpret_cast<uint32_t*>(rec + 0x10) = c;
*reinterpret_cast<uint32_t*>(rec + 0x14) = ip;
*reinterpret_cast<uint32_t*>(rec + 0x08) = one;
*reinterpret_cast<uint32_t*>(rec + 0x0c) = lr;

uint32_t index = *reinterpret_cast<uint32_t*>(self + 0x20);
uint32_t table_word = *reinterpret_cast<uint32_t*>(self + 0x18);
uint32_t entry_word = table_word + (((index << 3) - index) << 2);
uint8_t* entry = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(entry_word));

entry[0] = static_cast<uint8_t>(one);

uint32_t base_word2 = *reinterpret_cast<uint32_t*>(self + 0x04);
uint32_t start_offset = *reinterpret_cast<uint32_t*>(self + 0x14);
uint32_t start_word = base_word2 + start_offset;
*reinterpret_cast<uint32_t*>(entry + 0x04) = start_word;

uint32_t target_word = *reinterpret_cast<uint32_t*>(self + 0x34);
if (target_word != 0u) {
    uint32_t current2 = *reinterpret_cast<uint32_t*>(self + 0x0c);
    uint32_t previous2 = *reinterpret_cast<uint32_t*>(self + 0x14);
    uint32_t delta = current2 - previous2;
    *reinterpret_cast<uint32_t*>(entry + 0x08) = delta;

    uint32_t end_word = delta + start_word;
    uint32_t target_word2 = *reinterpret_cast<uint32_t*>(self + 0x34);
    uint32_t units = (end_word - target_word2 - 0x18u) >> 3;
    uint8_t* target = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(target_word2));
    *reinterpret_cast<uint32_t*>(target + 0x08) = units;

    uint32_t field30 = *reinterpret_cast<uint32_t*>(self + 0x30);
    *reinterpret_cast<uint32_t*>(entry + 0x08) = field30;
    *reinterpret_cast<uint32_t*>(self + 0x34) = 0u;
    *reinterpret_cast<uint32_t*>(self + 0x30) = 0u;
}

*reinterpret_cast<uint32_t*>(entry + 0x08) = arg1;

uint32_t flags = *reinterpret_cast<uint32_t*>(entry + 0x0c);
flags &= ~0x02u;
flags |= 0x04u;
*reinterpret_cast<uint32_t*>(entry + 0x0c) = flags;

if (self[0x3d] != 0) {
    flags |= 0x01u;
    *reinterpret_cast<uint32_t*>(entry + 0x0c) = flags;
}

uint32_t new_current = *reinterpret_cast<uint32_t*>(self + 0x0c);
*reinterpret_cast<uint32_t*>(self + 0x14) = new_current;
FUN_00279364(new_current);

uint32_t count = *reinterpret_cast<uint32_t*>(self + 0x20);
uint8_t* global = LIT_00522E48;
count += 1u;
*reinterpret_cast<uint32_t*>(self + 0x20) = count;

uintptr_t tail_arg = reinterpret_cast<uintptr_t>(global);
uintptr_t owner = static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(global + 0xa0));
if (owner == reinterpret_cast<uintptr_t>(self)) {
    if (global[0x12] != 0) {
        if (global[0x11] == 0) {
            global[0x11] = 1;
            tail_arg = FUN_0053BB90(global);
        }
    }
}

FUN_00279374(tail_arg);
}
