// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003576e8(void);
void FUN_003f49b8(void* arg0, void* arg1);
void* FUN_003f4a68(void);
void* FUN_00105500(uint32_t arg0);
void* FUN_003ca848(void* arg0);
void FUN_003ca650(void* arg0, void* arg1);
uint64_t FUN_003f4c00(void* arg0, void* arg1);
extern "C" void Auto_003c8bf0(void* arg0, void* arg1) __asm__("Auto_003c8bf0");
extern "C" void Auto_003c8bf0(void* arg0, void* arg1) {
void* v = FUN_003576e8();
if (v != 0) {
    void* v2 = FUN_003576e8();
    FUN_003f49b8(v2, *(void**)((uint8_t*)arg0 + 0x18));
}
*(void**)((uint8_t*)arg1 + 8) = arg0;
void* r8v = *(void**)((uint8_t*)arg0 + 0x10);
void* r7v = arg1;
void* r6v = FUN_003576e8();
if (r6v != 0) {
    void* v1 = FUN_003f4a68();
    if (v1 != 0) {
        void* mem = FUN_00105500(0x38);
        void* obj = 0;
        if (mem != 0) {
            obj = FUN_003ca848(mem);
        }
        *(void**)((uint8_t*)obj + 0x1c) = r8v;
        FUN_003ca650(obj, r7v);
        uint64_t pair = FUN_003f4c00(r6v, obj);
        *(uint32_t*)((uint8_t*)arg0 + 8) = (uint32_t)pair;
        *(uint32_t*)((uint8_t*)arg0 + 12) = (uint32_t)(pair >> 32);
        return;
    }
}
*(uint32_t*)((uint8_t*)arg0 + 8) = 0;
*(uint32_t*)((uint8_t*)arg0 + 12) = 0;
}
