// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_004b4968(uint32_t arg0, void* arg1);
void FUN_00100050(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern "C" void* Auto_0046fe7c(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_0046fe7c");
extern "C" void* Auto_0046fe7c(void* arg0, uint32_t arg1, void* arg2) {
uint32_t* global_slot;
uint32_t vtbl;
void* obj;
void* arr;
global_slot = *(uint32_t**)(uintptr_t)0x0046FF64u;
if (*global_slot != 0) {
    FUN_001074bc(0, 0, 0);
}
vtbl = *(uint32_t*)(uintptr_t)0x0046FF68u;
*global_slot = (uint32_t)(uintptr_t)arg0;
*(uint32_t*)((uint8_t*)arg0 + 0x00) = vtbl;
*(uint32_t*)((uint8_t*)arg0 + 0x08) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x0c) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x10) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x14) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x04) = arg1;
*(uint32_t*)((uint8_t*)arg0 + 0x18) = 0;
obj = FUN_00105500(0x28, arg2);
if (obj != 0) {
    uint8_t* o = (uint8_t*)obj;
    *(uint32_t*)(o + 0x00) = 0;
    *(uint32_t*)(o + 0x08) = 0;
    *(uint32_t*)(o + 0x0c) = 0;
    *(uint32_t*)(o + 0x10) = 0;
    *(uint32_t*)(o + 0x14) = 0;
    *(uint32_t*)(o + 0x18) = 0;
    *(uint32_t*)(o + 0x1c) = 0;
    *(uint32_t*)(o + 0x04) = 0;
    *(uint8_t*)(o + 0x20) = 0;
}
*(void**)((uint8_t*)arg0 + 0x08) = obj;
arr = FUN_004b4968(0x190, arg2);
if (arr != 0) {
    FUN_00100050(arr, *(void**)(uintptr_t)0x0046FF6Cu, 0x28, 10);
}
*(void**)((uint8_t*)arg0 + 0x0c) = arr;
*(uint32_t*)((uint8_t*)arg0 + 0x10) = 10;
*(void**)(*(uint8_t**)((uint8_t*)arg0 + 0x08)) = *(void**)((uint8_t*)arg0 + 0x08);
*(void**)(*(uint8_t**)((uint8_t*)arg0 + 0x08) + 4) = *(void**)((uint8_t*)arg0 + 0x08);
return arg0;
}
