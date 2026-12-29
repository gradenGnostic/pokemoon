// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_00179d28(void* arg0, uint32_t arg1);
void f_0053e594(void* arg0, void* arg1);
void f_00100050(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3);
extern const uint8_t g_001ee3b4[];
extern "C" void Auto_001ee2a8(void* arg0) __asm__("Auto_001ee2a8");
extern "C" void Auto_001ee2a8(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* state = *(uint8_t**)(self + 0xAC);
uint32_t tmp[2];
void* slot = f_00179d28(self, 0);
if (slot != (void*)0) {
    f_0053e594(state, &tmp[0]);
    *(uint32_t*)slot = tmp[0];
} else {
    f_00100050(&tmp[0], g_001ee3b4, 4U, 1U);
    f_0053e594(state, &tmp[1]);
    tmp[0] = tmp[1];
}
if (*(uint8_t*)(state + 4) == 0) {
    void* out = f_00179d28(self, 1);
    if (out != (void*)0) {
        uint8_t* container = *(uint8_t**)(state + 8);
        uint32_t index = *(uint32_t*)(state + 0xC);
        uint32_t size = *(uint32_t*)(container + 0x10);
        uint32_t remaining = size - index;
        if (remaining < 1U) {
            *(uint8_t*)(state + 4) = 1;
            *(uint8_t*)out = 0;
        } else {
            uint32_t baseOff = *(uint32_t*)(container + 0xC);
            uint8_t* data = *(uint8_t**)(container + 0x18);
            *(uint8_t*)out = *(uint8_t*)(data + baseOff + index);
            *(uint32_t*)(state + 0xC) = index + 1U;
        }
    } else {
        uint8_t* container = *(uint8_t**)(state + 8);
        uint32_t index = *(uint32_t*)(state + 0xC);
        uint32_t size = *(uint32_t*)(container + 0x10);
        uint32_t remaining = size - index;
        if (remaining < 1U) {
            *(uint8_t*)(state + 4) = 1;
        } else {
            *(uint32_t*)(state + 0xC) = index + 1U;
        }
    }
}
}
