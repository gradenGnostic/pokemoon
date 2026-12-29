// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003d9028(void* arg0, uint32_t arg1);
void FUN_003d87a8(void* arg0, const void* arg1, uint32_t arg2);
uint32_t FUN_003d9a38(void* arg0, void* arg1, uint32_t arg2);
extern const uint8_t DAT_003d80d0[];
extern uint32_t DAT_003d80d4;
extern "C" uint32_t Auto_003d8034(void* arg0) __asm__("Auto_003d8034");
extern "C" uint32_t Auto_003d8034(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
if (*(uint8_t*)(base + 0xb50) == 0) {
    return 0;
}
uint8_t* p = *(uint8_t**)(base + 0xb5c);
if (*(int8_t*)(p + 5) != 0) {
    return 0;
}
FUN_003d9028((void*)base, 4);
FUN_003d87a8((void*)base, (const void*)DAT_003d80d0, (uint32_t)*(uint8_t*)(base + 0xb58));
/* compare against 6 observed; non-6 path clears r0-r3 then falls through */
{
    uint32_t off = DAT_003d80d4;
    *(void**)(base + 0xb60) = (void*)(base + 0x88);
    *(uint32_t*)(base + off) = 0;
    *(uint32_t*)(base + off + 4) = 0;
}
return FUN_003d9a38(*(void**)(base + 0xb5c), (void*)(base + 0xb60), 0x4000u);
}
