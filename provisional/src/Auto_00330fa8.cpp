// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002fec20(void*, void*, uint32_t);
extern "C" void* Auto_00330fa8(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00330fa8");
extern "C" void* Auto_00330fa8(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t* p = arg1;
uint32_t count = *p++;
*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(arg0) + 0x30) = count;
void* obj = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x04);
uint32_t bytes = count * 72u;
void** vt = *reinterpret_cast<void***>(obj);
void* buf = reinterpret_cast<void*(*)(void*, uint32_t)>(vt[2])(obj, bytes);
*reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x2c) = buf;
return FUN_002fec20(buf, p, bytes);
}
