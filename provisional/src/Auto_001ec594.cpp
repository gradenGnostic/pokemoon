// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001ec594(uint32_t arg0, uint8_t* arg1, int32_t arg2, uint32_t arg3, uint8_t arg4, uint32_t arg5) __asm__("Auto_001ec594");
extern "C" uint32_t Auto_001ec594(uint32_t arg0, uint8_t* arg1, int32_t arg2, uint32_t arg3, uint8_t arg4, uint32_t arg5) {
uint8_t* s0 = ((uint8_t* (*)(void))reinterpret_cast<void*>(static_cast<uintptr_t>(0x00245A60u)))();
uint8_t* lock = s0 + 0x50;
(*(void (**)(void*))((uint8_t*)(*(void**)lock) + 8))(lock);
uint8_t* g = ((uint8_t* (*)(void))reinterpret_cast<void*>(static_cast<uintptr_t>(0x00238D5Cu)))();
((void (*)(uint8_t*, int32_t))reinterpret_cast<void*>(static_cast<uintptr_t>(0x001E2950u)))(g + 0xD4, (int32_t)arg2);
if (((int32_t (*)(uint8_t*))reinterpret_cast<void*>(static_cast<uintptr_t>(0x0017C144u)))(arg1) == 0) {
    (*(void (**)(void*))((uint8_t*)(*(void**)lock) + 12))(lock);
    return 0u;
}
uint8_t* obj = ((uint8_t* (*)(uint32_t))reinterpret_cast<void*>(static_cast<uintptr_t>(0x0017A570u)))(0x58u);
if (obj != 0) {
    uint32_t fbits = 0;
    __builtin_memcpy(&fbits, arg1 + 0x44, 4);
    uint8_t* g2 = ((uint8_t* (*)(void))reinterpret_cast<void*>(static_cast<uintptr_t>(0x00238D5Cu)))();
    void* saved = *(void**)(g2 + 0x100);
    uint8_t tmp[8] = {};
    obj = ((uint8_t* (*)(uint8_t*, uint32_t, uint8_t*))reinterpret_cast<void*>(static_cast<uintptr_t>(0x00230240u)))(obj, arg5, tmp);
    uint32_t vptr = *(uint32_t*)(uintptr_t)0x001EC6A0u;
    __builtin_memcpy(obj, &vptr, 4);
    __builtin_memcpy(obj + 0x3C, &fbits, 4);
    *(void**)(obj + 0x40) = saved;
    *(int32_t*)(obj + 0x44) = (int32_t)arg2;
    ((void (*)(uint8_t*, uint32_t))reinterpret_cast<void*>(static_cast<uintptr_t>(0x002329F4u)))(obj + 0x48, arg3);
    obj[0x50] = (uint8_t)arg4;
}
uint8_t* ctx = ((uint8_t* (*)(void))reinterpret_cast<void*>(static_cast<uintptr_t>(0x00245A60u)))();
((void (*)(uint8_t*, uint8_t*, uint32_t))reinterpret_cast<void*>(static_cast<uintptr_t>(0x00247BCCu)))(ctx, obj, 0u);
(*(void (**)(void*))((uint8_t*)(*(void**)lock) + 12))(lock);
return 1u;
}
