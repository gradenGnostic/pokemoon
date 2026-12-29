// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002c7fb0(void* arg0, int32_t arg1, void* arg2, void* arg3) __asm__("_ZN3App3Box11BoxAppSetup16ProcResourceReadEiPN3app4util4HeapEPN4gfl22fs16AsyncFileManagerE");
extern "C" void Auto_002c7fb0(void* arg0, int32_t arg1, void* arg2, void* arg3) {
void* self = arg0;
int32_t param1 = arg1;
void* param2 = arg2;
void* param3 = arg3;
uint8_t sp[0x40];
sp[0xc] = (uint8_t)0xff;
sp[0xd] = (uint8_t)0x10;
*reinterpret_cast<uint32_t*>(sp + 0x00) = 0;
*reinterpret_cast<uint32_t*>(sp + 0x04) = 0x87;
*reinterpret_cast<uint32_t*>(sp + 0x08) = (uint32_t)param1;
*reinterpret_cast<uint32_t*>(sp + 0x10) = (uint32_t)((uintptr_t)self + (uintptr_t)param1 * 4 + 8);
*reinterpret_cast<uint32_t*>(sp + 0x14) = 0;
*reinterpret_cast<uint32_t*>(sp + 0x18) = 0;
*reinterpret_cast<uint32_t*>(sp + 0x1c) = 0;
*reinterpret_cast<uint32_t*>(sp + 0x20) = 4;
*reinterpret_cast<uint32_t*>(sp + 0x24) = 0;
*reinterpret_cast<uint32_t*>(sp + 0x28) = 0;
sp[0x2c] = 0;
*reinterpret_cast<uint32_t*>(sp + 0x30) = 0;
*reinterpret_cast<uint32_t*>(sp + 0x34) = 0;
*reinterpret_cast<uint32_t*>(sp + 0x38) = 0;
void* obj1 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(param2) + 0x8);
*reinterpret_cast<void**>(sp + 0x1c) = obj1;
void* obj2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(param2) + 0xc);
void** vt = *reinterpret_cast<void***>(obj2);
void* fn = vt[13];
*reinterpret_cast<void**>(sp + 0x24) = reinterpret_cast<void*(*)(void*)>(fn)(obj2);
*reinterpret_cast<void**>(sp + 0x28) = reinterpret_cast<void*(*)(void*)>(fn)(obj2);
*reinterpret_cast<uint32_t*>(sp + 0x20) = 0x80;
reinterpret_cast<void(*)(void*, void*)>(uintptr_t(0x0033fcc0))(param3, sp);
}
