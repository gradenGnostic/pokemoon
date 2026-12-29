// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00361838(void*);
void FUN_00358090(void*);
extern "C" void* Auto_003616fc(uint32_t* arg0) __asm__("Auto_003616fc");
extern "C" void* Auto_003616fc(uint32_t* arg0) {
uint8_t* base = reinterpret_cast<uint8_t*>(arg0);
uint32_t* obj = reinterpret_cast<uint32_t*>(base);
void** vt = reinterpret_cast<void**>(static_cast<uintptr_t>(obj[0]));
reinterpret_cast<void(*)(void*)>(vt[2])(obj);
uint32_t* p14 = reinterpret_cast<uint32_t*>(base + 0x14);
if (*p14 != 0u) {
    uint32_t* o = reinterpret_cast<uint32_t*>(*p14);
    void** vt2 = reinterpret_cast<void**>(static_cast<uintptr_t>(o[0]));
    reinterpret_cast<void(*)(void*)>(vt2[1])(o);
    *p14 = 0u;
}
FUN_00361838(base + 0x18);
uint32_t* p4 = reinterpret_cast<uint32_t*>(base + 4);
uint32_t* p8 = reinterpret_cast<uint32_t*>(base + 8);
if (*p8 == 0u) {
    *p4 = 0u;
} else if (*p4 != 0u) {
    FUN_00358090(reinterpret_cast<void*>(*p4));
    *p4 = 0u;
}
uint32_t count = *reinterpret_cast<uint32_t*>(base + 0x10);
uint32_t** arrRef = reinterpret_cast<uint32_t**>(base + 0x0c);
uint32_t* arr = *arrRef;
for (uint32_t i = 0u; i < count; ++i) {
    if (arr[i] != 0u) {
        FUN_00358090(reinterpret_cast<void*>(arr[i]));
        arr[i] = 0u;
    }
}
arr = *arrRef;
*reinterpret_cast<uint32_t*>(base + 0x10) = 0u;
if (arr != nullptr) {
    FUN_00358090(arr);
    *arrRef = nullptr;
}
return reinterpret_cast<void*>(base + 0x18);
}
