// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_001074BC(uint32_t arg0, uint32_t arg1, uint32_t arg2);
uint32_t sub_004A9020(uint8_t* arg0, uint16_t arg1);
extern "C" uint32_t Auto_004a9258(uint8_t* arg0) __asm__("_ZNK8Savedata9ZukanData15GetPokeGetCountEv");
extern "C" uint32_t Auto_004a9258(uint8_t* arg0) {
uint32_t count;
int32_t id;
int32_t limit;
if (*(uint32_t*)(arg0 + 4) != *(uint32_t*)(uintptr_t)0x004A92B4U) {
    sub_001074BC(0U, 0U, 0U);
}
limit = *(int32_t*)(uintptr_t)0x004A92B8U;
count = 0U;
id = 1;
while (id <= limit) {
    if (sub_004A9020(arg0, (uint16_t)id) != 0U) {
        count++;
    }
    id++;
}
return (uint32_t)(uint16_t)count;
}
