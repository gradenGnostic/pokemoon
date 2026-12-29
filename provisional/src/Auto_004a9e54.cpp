// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_001074BC(uint32_t arg0, uint32_t arg1, uint32_t arg2);
uint32_t sub_004A9100(uint8_t* arg0, uint16_t arg1);
uint32_t sub_004A6990(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint16_t Auto_004a9e54(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("_ZNK8Savedata9ZukanData20GetLocalPokeSeeCountEPKN8PokeTool10ExtendDataENS2_9LocalAreaE");
extern "C" uint16_t Auto_004a9e54(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint16_t count;
int32_t id;
int32_t limit;
if (*(uint32_t*)(arg0 + 4) != *(uint32_t*)(uintptr_t)0x004A9ED8U) {
    sub_001074BC(0U, 0U, 0U);
}
limit = *(int32_t*)(uintptr_t)0x004A9EDCU;
count = 0U;
id = 1;
while (id <= limit) {
    if (sub_004A9100(arg0, (uint16_t)id) != 0U) {
        if (sub_004A6990(arg1, (uint32_t)id, arg2) != 0U) {
            count = (uint16_t)(count + 1U);
        }
    }
    id++;
}
return count;
}
