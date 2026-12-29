// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003a8fc8(void*, uint32_t);
void FUN_003a84c8(void*, void*);
extern "C" void Auto_003a8f4c(void* arg0, uint32_t arg1, int32_t arg2, uint8_t arg3) __asm__("Auto_003a8f4c");
extern "C" void Auto_003a8f4c(void* arg0, uint32_t arg1, int32_t arg2, uint8_t arg3) {
void* self = arg0;
uint32_t p2 = arg1;
int32_t p3 = arg2;
uint8_t p4 = arg3;
uint8_t buf[0x1c];
buf[0] = 0x10;
*reinterpret_cast<uint32_t*>(buf + 4) = 0;
*reinterpret_cast<uint32_t*>(buf + 8) = 0;
*reinterpret_cast<uint32_t*>(buf + 12) = 0;
*reinterpret_cast<uint32_t*>(buf + 16) = 0;
*reinterpret_cast<uint32_t*>(buf + 20) = 0;
buf[24] = 1;
buf[25] = 0;
if (p3 != 0) FUN_003a8fc8(self, p2);
buf[0] = 0x0c;
*reinterpret_cast<uint32_t*>(buf + 20) = static_cast<uint32_t>(p3);
*reinterpret_cast<uint32_t*>(buf + 16) = p2;
buf[24] = p4;
FUN_003a84c8(self, buf);
}
