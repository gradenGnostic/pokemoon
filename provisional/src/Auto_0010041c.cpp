// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_002fe4a8(void*, int32_t, void*);
void FUN_002fe350(uint32_t*);
void FUN_002fe37c(uint32_t*);
extern "C" void Auto_0010041c(uint32_t* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_0010041c");
extern "C" void Auto_0010041c(uint32_t* arg0, int32_t arg1, int32_t arg2) {
uint32_t* th = arg0;
const uint8_t* s = (const uint8_t*)(uintptr_t)arg1;
int32_t limit = arg2;
uint32_t table[2] = { 0U, 0U };
int32_t i = 0;
uint32_t count = 0;
while (true) {
    uint8_t c = s[i];
    uint16_t out = 0U;
    int32_t matched = FUN_002fe4a8(&out, (int32_t)c, table);
    if (matched == 1) ++count;
    ++i;
    if (((th[0] >> 5) & 1U) != 0U) {
        if ((int32_t)th[7] <= (int32_t)count) break;
    }
    if (i < limit) continue;
    if (s[i] != 0U) continue;
    break;
}
th[6] -= count;
FUN_002fe350(th);
uint32_t count2 = 0;
while ((int32_t)count2 < i) {
    uint8_t c = s[count2];
    uint16_t out = 0U;
    int32_t matched = FUN_002fe4a8(&out, (int32_t)c, table);
    if (matched == 1) {
        void* cb = (void*)(uintptr_t)th[1];
        ((void(*)(uint32_t, uint32_t, void*))cb)((uint32_t)out, th[2], cb);
        ++th[8];
    }
    ++count2;
}
FUN_002fe37c(th);
}
