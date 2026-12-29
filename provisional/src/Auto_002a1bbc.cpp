// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_002a1bbc(uint8_t* arg0, const uint8_t* arg1) __asm__("Auto_002a1bbc");
extern "C" uint8_t* Auto_002a1bbc(uint8_t* arg0, const uint8_t* arg1) {
uintptr_t vtbl = (uintptr_t)*(uint32_t*)(arg0 + 0);
int32_t count = ((int32_t (*)(uint8_t*))(uintptr_t)*(uint32_t*)(vtbl + 0x24))(arg0);
int32_t i = 0;
while (i < count) {
    uint8_t* item = ((uint8_t* (*)(uint8_t*, int32_t))(uintptr_t)*(uint32_t*)(vtbl + 0x28))(arg0, i);
    if (item != (uint8_t*)0) {
        const int8_t* name = (const int8_t*)(item + 0x80);
        int32_t j = 0;
        bool match = true;
        while (j < 0x1C) {
            int8_t c1 = (int8_t)arg1[j];
            int8_t c2 = name[j];
            if (c2 != c1) { match = false; break; }
            if (c2 == 0) { return item; }
            j++;
        }
        if (match) {
            return item;
        }
    }
    i++;
}
return (uint8_t*)0;
}
