// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0048f8b8(void*,void*);
extern "C" uint32_t Auto_0048fc08(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) __asm__("Auto_0048fc08");
extern "C" uint32_t Auto_0048fc08(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) {
uint8_t* obj = arg0;
uint32_t count = *(uint32_t*)(obj + 8);
uint8_t** arr = *(uint8_t***)(obj + 4);
uint32_t key1 = arg1;
uint32_t key2 = arg2;
uint8_t* outptr = arg3;
uint32_t found = 0;
uint32_t i = 0;
while (i < count) {
uint8_t* elem = arr[i];
uint16_t v0 = *(uint16_t*)(elem + 4);
if (v0 == (uint16_t)key1) {
uint8_t v2 = *(uint8_t*)(elem + 6);
if (v2 == (uint8_t)key2) {
found = 1;
FUN_0048f8b8(elem, outptr);
break;
}
}
i++;
}
return found;
}
