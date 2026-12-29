// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void*);
extern "C" int32_t Auto_001b8698(void* arg0) __asm__("Auto_001b8698");
extern "C" int32_t Auto_001b8698(void* arg0) {
uint8_t* obj = (uint8_t*)arg0;
void* tmp = FUN_00232050(obj);
if (tmp != 0) {
    tmp = *(void**)((uint8_t*)tmp + 0xC);
}
uint8_t* r5 = (uint8_t*)tmp + 0x50;
(*(void (**)(void*))((uint8_t*)(*(void**)r5) + 8))(r5);
int32_t* p144 = (int32_t*)(obj + 0x144);
int32_t result = (p144[1] - p144[0]) >> 3;
(*(void (**)(void*))((uint8_t*)(*(void**)r5) + 0xC))(r5);
return result;
}
