// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_004a4c2c(void* arg0, void* arg1, uint32_t arg2);
void FUN_0032db98(void* arg0);
void FUN_0032dacc(void* arg0, void* arg1);
void* FUN_0032d1a0(void* arg0, void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_0041369c(uint8_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0041369c");
extern "C" uint32_t Auto_0041369c(uint8_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t local[3];
void* tmp;
uint32_t* counter;
uint32_t* owner;
void* target;
void* result;
if (*(uint32_t*)(arg0 + 0x20) != 0u) {
    return 1u;
}
tmp = FUN_004a4c2c((void*)arg0, arg1, 2u);
if (tmp == 0) {
    return 0u;
}
FUN_0032db98((void*)local);
FUN_0032dacc((void*)local, tmp);
counter = *(uint32_t**)(uintptr_t)0x004137B4u;
owner = *(uint32_t**)(uintptr_t)0x004137B8u;
if (*counter == 0u) {
    *owner = arg2;
}
*counter = *counter + 1u;
target = *(void**)(uintptr_t)0x004137BCu;
result = FUN_0032d1a0(target, (void*)local, 0u);
*counter = *counter - 1u;
if (*counter == 0u) {
    *owner = 0u;
}
*(void**)(arg0 + 0x20) = result;
if (result != 0) {
    return 1u;
}
return 0u;
}
