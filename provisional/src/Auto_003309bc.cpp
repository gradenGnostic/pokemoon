// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t g_FUN_003309bc_counter;
extern void* g_FUN_003309bc_saved;
extern int32_t g_FUN_003309bc_counter2;
extern void* g_FUN_003309bc_allocSource;
extern void* g_FUN_003309bc_fallbackSource;
void* FUN_0032efec(void* p);
void FUN_0032e670(void* p, void* a1, uint32_t a2, int32_t a3);
void FUN_00323b7c(void* p);
extern "C" void* Auto_003309bc(const uint8_t* arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("Auto_003309bc");
extern "C" void* Auto_003309bc(const uint8_t* arg0, void* arg1, void* arg2, uint32_t arg3) {
if (g_FUN_003309bc_counter == 0) {
    g_FUN_003309bc_saved = arg1;
}
g_FUN_003309bc_counter = g_FUN_003309bc_counter + 1;
g_FUN_003309bc_counter2 = g_FUN_003309bc_counter2 + 1;

void* allocObj = g_FUN_003309bc_allocSource;
if (allocObj == 0) {
    allocObj = g_FUN_003309bc_saved;
    if (allocObj == 0) {
        allocObj = g_FUN_003309bc_fallbackSource;
    }
}

uintptr_t vtbl = (uintptr_t)*(const uint32_t*)allocObj;
uintptr_t fnAddr = (uintptr_t)*(const uint32_t*)(const void*)(vtbl + 8);
void* mem = ((void* (*)(void*, uint32_t))fnAddr)(allocObj, 0x10Cu);

void* result = 0;
if (mem != 0) {
    result = FUN_0032efec(mem);
}

*(uint32_t*)((uint8_t*)result + 0x24) = *(const uint32_t*)(arg0 + 8);
FUN_0032e670(result, arg2, arg3, (int32_t)*(const int8_t*)(arg0 + 0x0C));
FUN_00323b7c(result);

g_FUN_003309bc_counter = g_FUN_003309bc_counter - 1;
if (g_FUN_003309bc_counter == 0) {
    g_FUN_003309bc_saved = 0;
}

return result;
}
