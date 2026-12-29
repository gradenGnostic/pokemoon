// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00107374(uint32_t arg0);
extern void* FUN_004a3220(void* arg0);
extern void* FUN_003443b8(void* arg0, uint8_t* arg1, uint32_t arg2);
extern void* FUN_00105500(uint32_t arg0, uint32_t arg1);
extern void* FUN_0010f13c(void* arg0, void* arg1);
extern void FUN_0035ab10(void* arg0, void* arg1);
extern uint8_t DAT_002d75cc[];
extern "C" void Auto_002d7560(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_002d7560");
extern "C" void Auto_002d7560(uint8_t* arg0, uint8_t* arg1) {
FUN_00107374(5);
void* saved = (void*)(uintptr_t)*(uint32_t*)(arg0 + 0x20);
uint8_t* r4 = (uint8_t*)(uintptr_t)*(uint32_t*)(arg1 + 0x14);
void* tmp = FUN_004a3220(arg1);
void* name = FUN_003443b8(tmp, DAT_002d75cc, 0);
uint8_t* obj = (uint8_t*)FUN_00105500(0x2C, *(uint32_t*)(r4 + 4));
if (obj != 0) {
    obj = (uint8_t*)FUN_0010f13c(obj, saved);
}
*(uint32_t*)(obj + 0x1C) = (uint32_t)(uintptr_t)r4;
*(uint32_t*)(obj + 0x10) = (uint32_t)(uintptr_t)name;
FUN_0035ab10(r4, obj);
*(uint32_t*)(arg0 + 0x24) = (uint32_t)(uintptr_t)obj;
}
