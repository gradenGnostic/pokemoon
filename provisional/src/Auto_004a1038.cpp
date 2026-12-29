// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00167a4c(void*, void*, void*, uint32_t);
void FUN_00105b38(int32_t, void*, uint32_t);
extern "C" bool Auto_004a1038(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_004a1038");
extern "C" bool Auto_004a1038(void* arg0, void* arg1, void* arg2, void* arg3) {
void** p = (void**)arg0;
void* vt = *p;
int32_t r0 = reinterpret_cast<int32_t(*)(void*)>(*reinterpret_cast<void**>((uint8_t*)vt + 0x10))(arg0);
if (r0 == 0) return false;
int32_t r = FUN_00167a4c(arg1, arg2, arg3, 0xf0000001u);
if (r >= 0) return true;
FUN_00105b38(r, (void*)0x004A1088, (uint32_t)r >> 31);
return false;
}
