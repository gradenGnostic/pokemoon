// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0033f38c(void* arg0, void* arg1);
void FUN_0033fcc0(void* arg0, void* arg1);
void FUN_0033f6e8(void* arg0, void* arg1);
extern "C" void Auto_00419cbc(void* arg0) __asm__("Auto_00419cbc");
extern "C" void Auto_00419cbc(void* arg0) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
if (self[0x3C] != 0u) {
    return;
}
uint8_t buf[0x3C] = {};
uint32_t z = 0u;
uint32_t c96 = 0x96u;
uint32_t c4 = 4u;
uint32_t c80 = 0x80u;
uint32_t tmp = 0u;
void* target = 0;
__builtin_memcpy(&target, self + 0x14, sizeof(target));

__builtin_memcpy(buf + 0x00, &z, 4);
buf[0x18] = 0u;
buf[0x08] = 0x10u;
buf[0x10] = 0xFFu;
buf[0x19] = 0u;
__builtin_memcpy(buf + 0x04, &c96, 4);
__builtin_memcpy(buf + 0x0C, &z, 4);
__builtin_memcpy(buf + 0x14, &z, 4);
buf[0x1A] = 1u;
__builtin_memcpy(buf + 0x1C, &z, 4);
__builtin_memcpy(buf + 0x20, &z, 4);
__builtin_memcpy(buf + 0x24, &z, 4);
__builtin_memcpy(buf + 0x28, &z, 4);
__builtin_memcpy(&tmp, self + 0x08, 4);
__builtin_memcpy(buf + 0x0C, &tmp, 4);
__builtin_memcpy(&tmp, self + 0x08, 4);
__builtin_memcpy(buf + 0x14, &tmp, 4);
FUN_0033f38c(target, buf);

buf[0x0C] = 0xFFu;
__builtin_memcpy(buf + 0x00, &z, 4);
buf[0x0D] = 0x10u;
__builtin_memcpy(buf + 0x18, &z, 4);
__builtin_memcpy(buf + 0x1C, &z, 4);
__builtin_memcpy(buf + 0x20, &c4, 4);
__builtin_memcpy(buf + 0x24, &z, 4);
{
    uint8_t* p40 = self + 0x40;
    uint8_t* p44 = self + 0x44;
    __builtin_memcpy(buf + 0x10, &p40, sizeof(p40));
    __builtin_memcpy(buf + 0x14, &p44, sizeof(p44));
}
__builtin_memcpy(buf + 0x28, &z, 4);
buf[0x2C] = 0u;
__builtin_memcpy(buf + 0x30, &z, 4);
__builtin_memcpy(buf + 0x38, &z, 4);
__builtin_memcpy(buf + 0x34, &z, 4);
__builtin_memcpy(buf + 0x04, &c96, 4);
__builtin_memcpy(buf + 0x08, &z, 4);
__builtin_memcpy(&tmp, self + 0x04, 4);
__builtin_memcpy(buf + 0x1C, &tmp, 4);
__builtin_memcpy(buf + 0x20, &c80, 4);
__builtin_memcpy(&tmp, self + 0x08, 4);
__builtin_memcpy(buf + 0x24, &tmp, 4);
FUN_0033fcc0(target, buf);

__builtin_memcpy(buf + 0x00, &z, 4);
__builtin_memcpy(buf + 0x18, &z, 4);
buf[0x08] = 0x10u;
__builtin_memcpy(buf + 0x0C, &z, 4);
buf[0x10] = 1u;
__builtin_memcpy(buf + 0x14, &z, 4);
__builtin_memcpy(buf + 0x04, &c96, 4);
__builtin_memcpy(&tmp, self + 0x08, 4);
__builtin_memcpy(buf + 0x0C, &tmp, 4);
FUN_0033f6e8(target, buf);
}
