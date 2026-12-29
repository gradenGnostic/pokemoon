// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0040a4b0;
extern uint32_t DAT_0040a4b4;
void* sub_00264890(void*);
void* sub_00105500(uint32_t);
void* sub_0035f274(void*, void*, void*, uint32_t, int32_t);
extern "C" uint32_t* Auto_0040a41c(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_0040a41c");
extern "C" uint32_t* Auto_0040a41c(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t arg3) {
uint8_t* base = reinterpret_cast<uint8_t*>(arg0);
*reinterpret_cast<uint32_t*>(base + 0) = DAT_0040a4b0;
*reinterpret_cast<uint32_t*>(base + 4) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg1));
*reinterpret_cast<uint8_t*>(base + 8) = 0;
*reinterpret_cast<uint32_t*>(base + 12) = arg3;
*reinterpret_cast<uint32_t*>(base + 16) = 0;
*reinterpret_cast<uint32_t*>(base + 20) = 0;
*reinterpret_cast<uint32_t*>(base + 24) = DAT_0040a4b4;
void* r0 = sub_00264890(reinterpret_cast<void*>(base + 32));
*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r0) + 0x48) = 0;
*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r0) + 0x28) = 0;
*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r0) + 0x2c) = 0;
*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r0) + 0x30) = 0;
*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r0) + 0x34) = 0;
*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r0) + 0x38) = 0;
*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r0) + 0x3c) = 0;
*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r0) + 0x40) = 0;
*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r0) + 0x44) = 0;
uint8_t* r4 = reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r0) - 0x20);
void* thr = sub_00105500(8);
if (thr != 0) {
 thr = sub_0035f274(thr, r4, arg1, 1, arg2);
}
*reinterpret_cast<void**>(r4 + 0x68) = thr;
return reinterpret_cast<uint32_t*>(r4);
}
