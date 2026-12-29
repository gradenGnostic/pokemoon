// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_004a3220(void*);
extern uint32_t FUN_0049721c(void*, uint32_t);
extern uint32_t FUN_00497524(void*, void*);
extern uint32_t FUN_00497320(void*, uint32_t);
extern uint32_t FUN_0033f6e8(void*, void*);
extern "C" uint32_t Auto_0041e590(void* arg0, void* arg1) __asm__("Auto_0041e590");
extern "C" uint32_t Auto_0041e590(void* arg0, void* arg1) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
void* context = FUN_004a3220(arg1);
uint32_t state = *reinterpret_cast<uint32_t*>(self + 4);
if (state == 0) {
    if (FUN_0049721c(context, 0x9bU) == 0) {
        return 0;
    }
    if (FUN_00497524(context, self + 0x0c) == 0) {
        return 0;
    }
    uint32_t shifted = (*reinterpret_cast<uint32_t*>(self + 0x10)) >> 3;
    *reinterpret_cast<uint32_t*>(self + 0x14) = shifted;
    alignas(8) uint32_t packet[7];
    packet[0] = 0;
    packet[1] = 0x9bU;
    uint8_t* packet_bytes = reinterpret_cast<uint8_t*>(packet);
    packet_bytes[8] = 0x10U;
    packet[3] = 0;
    packet_bytes[0x10] = 1U;
    packet[5] = 0;
    packet[6] = 0;
    void* object = *reinterpret_cast<void**>(self + 8);
    uint8_t* vtable = *reinterpret_cast<uint8_t**>(object);
    uint32_t (*method)(void*) = *reinterpret_cast<uint32_t (**)(void*)>(vtable + 0x34);
    uint32_t result = method(object);
    packet[3] = result;
    FUN_0033f6e8(context, packet);
    uint32_t next_state = *reinterpret_cast<uint32_t*>(self + 4) + 1;
    *reinterpret_cast<uint32_t*>(self + 4) = next_state;
    return 0;
}
if (state == 1) {
    if (FUN_00497320(context, 0x9bU) == 0) {
        return 0;
    }
    uint32_t next_state = *reinterpret_cast<uint32_t*>(self + 4) + 1;
    *reinterpret_cast<uint32_t*>(self + 4) = next_state;
    return 1;
}
return 1;
}
