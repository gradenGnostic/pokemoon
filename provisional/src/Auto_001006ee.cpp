// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002fe6f4();
void* FUN_002fe010();
uint32_t FUN_002fe77c(void*, void*, uint32_t);
extern "C" uint32_t Auto_001006ee(uint8_t* arg0, void* arg1, uint32_t arg2) __asm__("Auto_001006ee");
extern "C" uint32_t Auto_001006ee(uint8_t* arg0, void* arg1, uint32_t arg2) {
uint8_t* r4 = arg0;
void* r7 = arg1;
uint32_t r6 = 0;
uint32_t* errno_loc = reinterpret_cast<uint32_t*>(FUN_002fe6f4());
uint32_t old_errno = *errno_loc;
uint8_t r5 = *r4;
++r4;
while (r5 != 0) {
    void* ctype_pp = FUN_002fe010();
    void* ctype_table;
    __builtin_memcpy(&ctype_table, ctype_pp, sizeof(void*));
    uint8_t flags = static_cast<uint8_t*>(ctype_table)[r5];
    if ((flags & 1) == 0) break;
    r5 = *r4;
    ++r4;
}
if (r5 == 0x2b) {
} else if (r5 == 0x2d) {
    r6 |= 0x400;
} else {
    --r4;
}
*errno_loc = 0;
uint32_t r1 = FUN_002fe77c(reinterpret_cast<void*>(r4), r7, arg2);
if (r7 != 0) {
    void* cur;
    __builtin_memcpy(&cur, r7, sizeof(void*));
    if (cur == r4) {
        void* original = arg0;
        __builtin_memcpy(r7, &original, sizeof(void*));
    }
}
if (*errno_loc == 2) {
    return r1;
}
*errno_loc = old_errno;
if (r6 & 0x400) {
    return -r1;
}
return r1;
}
