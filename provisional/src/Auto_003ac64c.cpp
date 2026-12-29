// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002c3850(void* arg0, void* arg1);
void FUN_0035c320(void* arg0, void* arg1, uint32_t arg2);
void FUN_00108b84(void* arg0, const void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_003ac64c(void* arg0, uint32_t* arg1, uint32_t* arg2, void* arg3) __asm__("Auto_003ac64c");
extern "C" uint32_t Auto_003ac64c(void* arg0, uint32_t* arg1, uint32_t* arg2, void* arg3) {
uint8_t* self = (uint8_t*)arg0;
if (*(uint32_t*)(self + 0x10) == 0) {
    return 0;
}
uint32_t idx = *(uint32_t*)(self + 0x10) - 1;
uint8_t* base = *(uint8_t**)(self + 0x0c);
uint8_t* entry = base + idx * 188;
if (*(uint32_t*)(entry + 0) != 0) {
    FUN_002c3850((uint8_t*)(*(void**)(self + 0x08)) + 0x0c, *(void**)(entry + 0x0c));
    FUN_0035c320(*(void**)(self + 0x04), *(void**)(entry + 0x04), 8);
}
*(uint32_t*)(self + 0x10) = idx;
if (arg1 != 0) {
    *arg1 = *(uint32_t*)(entry + 0x04);
}
if (arg2 != 0) {
    *arg2 = *(uint32_t*)(entry + 0x10);
}
if (arg3 != 0) {
    FUN_00108b84(arg3, entry + 0x14, 0xa8);
}
return 1;
}
