// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0041db90(void* arg0, int32_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0041db90");
extern "C" uint32_t Auto_0041db90(void* arg0, int32_t* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t field = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(arg0)) + 0x20);
uint32_t size = arg2;
if (size > 0x1E4u) size = 0;
void* obj = reinterpret_cast<void*(*)(void*)>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(arg1)) + 0x34)))(arg1);
void* allocated = reinterpret_cast<void*(*)(uint32_t)>(static_cast<uintptr_t>(0x00105500))(0x30);
void* resultObj = 0;
if (allocated != 0) {
    void* tmp = reinterpret_cast<void*(*)(uint32_t)>(static_cast<uintptr_t>(0x003bfb9c))(0xA);
    uint32_t stackArg = 0;
    resultObj = reinterpret_cast<void*(*)(void*,void*,uint32_t,void*,uint32_t)>(static_cast<uintptr_t>(0x00356304))(allocated, tmp, 0x69, obj, stackArg);
}
uint32_t r = reinterpret_cast<uint32_t(*)(void*,uint32_t,uint32_t)>(static_cast<uintptr_t>(0x00355f6c))(resultObj, size, field);
if (resultObj == 0) return r;
uint32_t vtbl = *reinterpret_cast<uint32_t*>(resultObj);
return reinterpret_cast<uint32_t(*)(void*)>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vtbl) + 4)))(resultObj);
}
