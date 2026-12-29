// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_004ab714(uint8_t* arg0, uint8_t* arg1, uint32_t arg2) __asm__("Auto_004ab714");
extern "C" uint32_t Auto_004ab714(uint8_t* arg0, uint8_t* arg1, uint32_t arg2) {
uint8_t* r4 = arg0 - 0x68;
uint8_t* tmp = ((uint8_t* (*)())(uintptr_t)0x00232050)();
uint32_t found = ((uint32_t (*)(uint8_t*, uint32_t))(uintptr_t)0x001E12D4)(*(uint8_t**)(tmp + 0x10), *(uint32_t*)(r4 + 0x6C));
if (found == 0) {
    uint32_t stack_words[3];
    stack_words[0] = *(uint32_t*)(uintptr_t)0x004AB7CC;
    stack_words[1] = *(uint32_t*)(uintptr_t)0x004AB7D0;
    stack_words[2] = 0x73;
    return ((uint32_t (*)(uint8_t*, uint32_t*))(uintptr_t)0x001E4FD0)(r4, stack_words);
}
*(uint32_t*)(r4 + 0xE8) = arg2;
if ((arg2 == 0x12D) || (arg2 == 0x12E) || (arg2 == 0x133)) {
    uint8_t* obj = *(uint8_t**)arg1;
    uint32_t (*fn)(uint8_t*, uint32_t, uint8_t*) = (uint32_t (*)(uint8_t*, uint32_t, uint8_t*))(uintptr_t)(*(uint32_t*)(obj + 0x50));
    return fn(arg1, *(uint32_t*)(uintptr_t)0x004AB7D4, r4 + 0xEC);
}
{
    uint8_t* obj = *(uint8_t**)(r4 + 0x7C);
    uint8_t* vt = *(uint8_t**)obj;
    uint32_t (*fn)(uint8_t*, uint8_t*, uint32_t) = (uint32_t (*)(uint8_t*, uint8_t*, uint32_t))(uintptr_t)(*(uint32_t*)(vt + 0x10));
    return fn(obj, arg1, arg2);
}
}
