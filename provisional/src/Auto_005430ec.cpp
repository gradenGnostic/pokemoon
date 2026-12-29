// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0x2343fc(void*, void*, uint32_t);
uint32_t FUN_0x1cb1f8(void*, void*);
extern "C" uint32_t Auto_005430ec(void* arg0, void* arg1) __asm__("Auto_005430ec");
extern "C" uint32_t Auto_005430ec(void* arg0, void* arg1) {
void* r6 = arg0;
void* r4 = arg1;
uint32_t temp = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r4) + 0x14);
uint32_t result = FUN_0x2343fc(r6, &temp, 4);
void* r5 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r4) + 0x10);
void* node = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r5));
while (node != r5) {
    result = FUN_0x1cb1f8(r6, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(node) + 8));
    node = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(node));
}
return result;
}
