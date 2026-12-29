// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003b8844(int32_t arg0);
void FUN_00100d0c(void* arg0, const void* arg1);
void FUN_00100d4e(void* arg0, const void* arg1);
extern void* PTR_003b89f4;
extern void* PTR_003b89f8;
extern const uint16_t STR_003b89fc[];
extern void* PTR_003b8a00;
extern void* PTR_003b8a04;
extern const uint16_t STR_003b8a08[];
extern "C" void* Auto_003b895c(int32_t arg0) __asm__("Auto_003b895c");
extern "C" void* Auto_003b895c(int32_t arg0) {
uint8_t* base = (uint8_t*)PTR_003b89f4;
if (*(base + 7) == 0) {
    FUN_00100d0c(PTR_003b89f8, FUN_003b8844(0));
    FUN_00100d4e(PTR_003b89f8, (const void*)STR_003b89fc);
    FUN_00100d4e(PTR_003b89f8, (void*)(uintptr_t)*(uint32_t*)PTR_003b8a00);
    FUN_00100d0c(PTR_003b8a04, FUN_003b8844(1));
    FUN_00100d4e(PTR_003b8a04, (const void*)STR_003b89fc);
    FUN_00100d4e(PTR_003b8a04, (void*)(uintptr_t)*(uint32_t*)PTR_003b8a00);
    *(base + 7) = 1;
}
if (arg0 == 0) return PTR_003b89f8;
if (arg0 == 1) return PTR_003b8a04;
return (void*)STR_003b8a08;
}
