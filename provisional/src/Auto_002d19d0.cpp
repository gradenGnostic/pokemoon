// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002d19d0(void* arg0, int32_t arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_002d19d0");
extern "C" void Auto_002d19d0(void* arg0, int32_t arg1, int32_t arg2, uint32_t arg3) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
int32_t param2 = arg1;
int32_t param3 = arg2;
uint32_t param4 = arg3;
*reinterpret_cast<int32_t*>(self + 0x9c) = param2;
float f = *reinterpret_cast<float*>(self + 0xa0);
void* obj = *reinterpret_cast<void**>(self + 0xb8);
int32_t field90 = *reinterpret_cast<int32_t*>(self + 0x90);
int32_t converted = static_cast<int32_t>(f);
reinterpret_cast<void(*)(void*, int32_t, int32_t, int32_t)>(*reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(obj) + 4))(obj, field90, param3, param2 + converted);
(void)param4;
(void)*reinterpret_cast<uintptr_t*>(self + 0xe4);
}
