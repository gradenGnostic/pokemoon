// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00357cd8(void* arg0);
uint32_t FUN_0048cd64(void* arg0);
void* FUN_004b4968(uint32_t arg0, uint32_t arg1);
void FUN_004b4b10(void* arg0, const void* arg1);
extern const uint8_t DAT_002d8fb8[];
extern "C" void Auto_002d8edc(uint8_t* arg0) __asm__("Auto_002d8edc");
extern "C" void Auto_002d8edc(uint8_t* arg0) {
void* tmp = *(void**)(arg0 + 0x14);
if (tmp != (void*)0) {
    FUN_00357cd8(tmp);
    *(void**)(arg0 + 0x14) = (void*)0;
}
*(uint32_t*)(arg0 + 0x18) = 6;
uint32_t v = FUN_0048cd64(*(void**)arg0);
uint32_t count = *(uint32_t*)(arg0 + 0x18);
*(void**)(arg0 + 0x14) = FUN_004b4968(count * 6, v);
count = *(uint32_t*)(arg0 + 0x18);
if (count != 0) {
    const uint8_t* table = DAT_002d8fb8;
    uint32_t i = count & 1;
    uint8_t* buf = (uint8_t*)*(void**)(arg0 + 0x14);
    if (i == 1) {
        FUN_004b4b10(buf, table);
    }
    if (count > i) {
        do {
            uint8_t* dst = buf + i * 6;
            const uint8_t* src = table + i * 6;
            FUN_004b4b10(dst, src);
            FUN_004b4b10(dst + 6, src + 6);
            i += 2;
        } while (count > i);
    }
}
}
