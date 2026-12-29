// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00190d9c(uint32_t);
void FUN_001b0860(void*, uint32_t);
void FUN_002fe954(void*, uint32_t);
extern "C" void* Auto_00186b80(void* arg0, int32_t arg1) __asm__("Auto_00186b80");
extern "C" void* Auto_00186b80(void* arg0, int32_t arg1) {
void* self = arg0;
int32_t param2 = arg1;
FUN_001b0860(static_cast<uint8_t*>(self) + 4, 0x20000000u);
void** slot2c = static_cast<void**>(FUN_00190d9c(4));
if (slot2c != 0) *slot2c = 0;
*reinterpret_cast<void***>(static_cast<uint8_t*>(self) + 0x2c) = slot2c;
*reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(self) + 0x38) = static_cast<uint16_t>(param2);
void* buf = FUN_00190d9c(static_cast<uint32_t>(param2) + 4u);
*reinterpret_cast<uint32_t*>(buf) = static_cast<uint32_t>(param2);
void* data = static_cast<uint8_t*>(buf) + 4;
void** slot2cReload = *reinterpret_cast<void***>(static_cast<uint8_t*>(self) + 0x2c);
if (slot2cReload != 0) *slot2cReload = data;
uint16_t len = *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(self) + 0x38);
uint8_t* bytes = static_cast<uint8_t*>(data);
uint32_t r0 = (len & 1u) ? 1u : 0u;
if (r0 == 1u) bytes[0] = 0;
uint16_t r1len = len;
if (r1len > r0) {
    do {
        uint32_t idx = r0;
        uint32_t idx2 = r0 + 1u;
        bytes[idx] = 0;
        r0 = r0 + 2u;
        bytes[idx2] = 0;
        r1len = len;
    } while (r1len > r0);
}
uint16_t arrCount = static_cast<uint16_t>(param2);
void* arr = FUN_00190d9c(4u + (static_cast<uint32_t>(arrCount) << 2));
*reinterpret_cast<uint32_t*>(arr) = arrCount;
void* arrData = static_cast<uint8_t*>(arr) + 4;
*reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x30) = arrData;
FUN_002fe954(arrData, static_cast<uint32_t>(arrCount) << 2);
*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0x34) = 0u;
return self;
}
