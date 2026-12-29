// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_004a3220(void* arg0);
extern void* FUN_003443b8(void* arg0, const char* arg1, int32_t arg2);
extern void* FUN_00105500(int32_t arg0, void* arg1);
extern void* FUN_0010f0f4(void* arg0, void* arg1);
extern void FUN_0035ab10(void* arg0, void* arg1);
extern const char STR_002D61DC[];
extern "C" void Auto_002d617c(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_002d617c");
extern "C" void Auto_002d617c(uint8_t* arg0, uint8_t* arg1) {
uint8_t* r4 = *(uint8_t**)(arg1 + 0x14);
void* r7 = FUN_003443b8(FUN_004a3220(arg1), STR_002D61DC, 0);
void* obj = FUN_00105500(0x2c, *(void**)(r4 + 4));
if (obj != 0) {
    obj = FUN_0010f0f4(obj, *(void**)(arg0 + 0x18));
}
*(uint8_t**)((uint8_t*)obj + 0x1c) = r4;
*(void**)((uint8_t*)obj + 0x10) = r7;
FUN_0035ab10(r4, obj);
*(void**)(arg0 + 0x1c) = obj;
}
