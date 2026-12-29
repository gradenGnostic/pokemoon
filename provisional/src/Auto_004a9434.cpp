// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t fun_4a9020(void*, uint16_t);
extern uint16_t zukan_table[];
extern int32_t zukan_limit;
extern uint32_t zukan_threshold;
extern "C" bool Auto_004a9434(void* arg0) __asm__("Auto_004a9434");
extern "C" bool Auto_004a9434(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
uint16_t* table = zukan_table;
int32_t limit = zukan_limit;
uint32_t threshold = zukan_threshold;
uint32_t count = 0;
for (int32_t i = 1; i <= limit; ++i) {
    uint32_t r = fun_4a9020(arg0, (uint16_t)i);
    if (r == 0) continue;
    uint16_t g0 = table[0];
    if (g0 == (uint16_t)i) continue;
    uint32_t found = 0;
    uint32_t idx = 1;
    while (idx < 15) {
        if (table[idx] == (uint16_t)i) { found = 1; break; }
        if (table[idx + 1] == (uint16_t)i) { found = 1; break; }
        idx += 2;
    }
    if (found) continue;
    ++count;
}
return count >= threshold;
}
