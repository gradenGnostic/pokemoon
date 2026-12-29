// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0017c8a0(void* p, uint32_t n);
void FUN_0017c760(void* p);
uint32_t FUN_00543010(uint32_t v);
void* FUN_00190a78(void* base, uint32_t n, uint32_t v);
void* FUN_001ccd10(void* a, void* b, uint32_t c);
void FUN_001b9e24(void* a, void* b);
void FUN_002300b8(void* a);
void* FUN_0017a570(uint32_t size);
void FUN_001b9c80(void* a, void* b, void* c);
extern uint8_t* PTR_001a307c;
extern uint32_t* PTR_001a3080;
extern uint8_t DAT_001a3084;
extern uint32_t DAT_001a3088;
extern uint32_t DAT_001a308c_template[2];
extern uint8_t DAT_001a3090;
extern "C" void Auto_001a2f24(void* arg0) __asm__("Auto_001a2f24");
extern "C" void Auto_001a2f24(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
FUN_0017c8a0((void*)(self + 0x90), 4);
FUN_0017c760((void*)(self + 0x90));
if (*(uint8_t*)(self + 0x84) == 0) {
    uint32_t v = 0;
    if (*PTR_001a307c != 0) {
        v = FUN_00543010(*PTR_001a3080);
    }
    uint8_t* obj = (uint8_t*)FUN_00190a78((void*)&DAT_001a3084, 4, v);
    uint8_t* inner = *(uint8_t**)(obj + 0x18);
    *(uint8_t*)(inner + 0x78) = 1;
}
{
    uint32_t v = 0;
    if (*PTR_001a307c != 0) {
        v = FUN_00543010(*PTR_001a3080);
    }
    uint8_t* obj = (uint8_t*)FUN_00190a78((void*)&DAT_001a3084, 4, v);
    uint8_t* inner = *(uint8_t**)(obj + 0x18);
    void* res = FUN_001ccd10((void*)inner, (void*)(self + 0x90), *(uint32_t*)(self + 0x80));
    *(uint32_t*)(self + 0x80) = 0;
    if (res != 0) {
        if (*(uint8_t*)(self + 0xA0) == 1) {
            FUN_002300b8((void*)self);
            uint8_t* allocated = (uint8_t*)FUN_0017a570(0x10);
            if (allocated != 0) {
                *(uint32_t*)(allocated + 0x0) = DAT_001a3088;
                *(uint32_t*)(allocated + 0x4) = DAT_001a308c_template[0];
                *(uint32_t*)(allocated + 0x8) = DAT_001a308c_template[1];
                *(uint32_t*)(allocated + 0xC) = (uint32_t)(uintptr_t)&DAT_001a3090;
            }
            FUN_001b9c80((void*)self, (void*)(self + 0x90), (void*)allocated);
            return;
        }
        {
            uint32_t buf[4];
            buf[0] = DAT_001a3088;
            buf[1] = DAT_001a308c_template[0];
            buf[2] = DAT_001a308c_template[1];
            buf[3] = (uint32_t)(uintptr_t)&DAT_001a3090;
            FUN_001b9e24((void*)self, (void*)buf);
            return;
        }
    } else {
        uint32_t buf[4];
        buf[0] = DAT_001a3088;
        buf[1] = DAT_001a308c_template[0];
        buf[2] = DAT_001a308c_template[1];
        buf[3] = (uint32_t)(uintptr_t)&DAT_001a3090;
        FUN_001b9e24((void*)self, (void*)buf);
        return;
    }
}
}
