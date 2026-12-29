// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002c8068(void* arg0, void* arg1, void* arg2) __asm__("_ZN3App3Box11BoxAppSetup24CreateMenuWindowResourceEPN4gfl22fs16AsyncFileManagerEPN3app4util4HeapE");
extern "C" void Auto_002c8068(void* arg0, void* arg1, void* arg2) {
void* self = arg0;
void* param1 = arg1;
void* param2 = arg2;
uint8_t sp[0x2c];
*reinterpret_cast<uint32_t*>(sp + 0x00) = 0;
*reinterpret_cast<uint32_t*>(sp + 0x04) = 0x45;
sp[0x08] = 0x10;
*reinterpret_cast<uint32_t*>(sp + 0x0c) = 0;
sp[0x10] = (uint8_t)0xff;
*reinterpret_cast<uint32_t*>(sp + 0x14) = 0;
sp[0x18] = 0;
sp[0x19] = 0;
sp[0x1a] = 1;
*reinterpret_cast<uint32_t*>(sp + 0x1c) = 0;
*reinterpret_cast<uint32_t*>(sp + 0x20) = 0;
*reinterpret_cast<uint32_t*>(sp + 0x24) = 0;
*reinterpret_cast<uint32_t*>(sp + 0x28) = 0;
void* obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(param2) + 0xc);
void** vt = *reinterpret_cast<void***>(obj);
void* fn = vt[13];
*reinterpret_cast<void**>(sp + 0xc) = reinterpret_cast<void*(*)(void*)>(fn)(obj);
*reinterpret_cast<void**>(sp + 0x14) = reinterpret_cast<void*(*)(void*)>(fn)(obj);
reinterpret_cast<void(*)(void*, void*)>(uintptr_t(0x0033f38c))(param1, sp);
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x90) = 0;
}
