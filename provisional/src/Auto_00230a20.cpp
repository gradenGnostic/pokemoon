// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00230a9c;
void FUN_002feaa8(void*);
extern "C" void Auto_00230a20(uint32_t* arg0) __asm__("Auto_00230a20");
extern "C" void Auto_00230a20(uint32_t* arg0) {
arg0[0] = DAT_00230a9c;
uint32_t* m8 = *reinterpret_cast<uint32_t**>((uint8_t*)arg0 + 8);
if (m8 != 0) {
    uint32_t* vt = *reinterpret_cast<uint32_t**>(m8);
    ((void (*)(uint32_t*)) *reinterpret_cast<void**>((uint8_t*)vt + 4))(m8);
}
uint32_t* m4 = *reinterpret_cast<uint32_t**>((uint8_t*)arg0 + 4);
if (m4 != 0) {
    uint32_t* vt = *reinterpret_cast<uint32_t**>(m4);
    ((void (*)(uint32_t*)) *reinterpret_cast<void**>((uint8_t*)vt + 4))(m4);
}
uint32_t* mc = *reinterpret_cast<uint32_t**>((uint8_t*)arg0 + 0xc);
if (mc != 0) {
    uint32_t* vt = *reinterpret_cast<uint32_t**>(mc);
    ((void (*)(uint32_t*)) *reinterpret_cast<void**>((uint8_t*)vt + 4))(mc);
}
void* del = *reinterpret_cast<void**>((uint8_t*)arg0 - 8);
if (del != 0) {
    ((void (*)(void*))del)((void*)((uint8_t*)arg0 - 8));
} else {
    FUN_002feaa8((void*)((uint8_t*)arg0 - 8));
}
}
