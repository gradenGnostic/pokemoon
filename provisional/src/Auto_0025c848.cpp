// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0017421c(void* arg0);
void FUN_001076a8(void* arg0);
int32_t FUN_0010849c(void);
uint32_t FUN_00107730(void* arg0);
void FUN_0025eb3c(void* arg0, int32_t arg1, void* arg2);
void FUN_00108b84(void* arg0, const void* arg1, uint32_t arg2);
void FUN_0025a92c(void* arg0, const void* arg1, uint32_t arg2);
void FUN_0025a780(void* arg0);
void FUN_00174348(uint32_t arg0);
extern uint8_t DAT_0025c964[];
extern uint8_t DAT_0025c968[];
extern "C" void Auto_0025c848(void* arg0) __asm__("Auto_0025c848");
extern "C" void Auto_0025c848(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
FUN_0017421c(self);
uint8_t* lock = self + 8;
FUN_001076a8(lock);
if (FUN_0010849c() != 0) {
    uint8_t* base131c = self + 0x131c;
    if (base131c[0] != 0) {
        uint16_t h = (uint16_t)((uint16_t)base131c[2] | ((uint16_t)base131c[3] << 8));
        uint16_t idx = (uint16_t)(h & (uint16_t)~1u);
        uintptr_t entryPtrAddr = (uintptr_t)self + 0x109c + ((uintptr_t)idx << 2);
        uint8_t* entryPtr = *(uint8_t**)entryPtrAddr;
        uint16_t val = (uint16_t)((uint16_t)entryPtr[0] | ((uint16_t)entryPtr[1] << 8));
        if (val != 0) {
            uint16_t v = (uint16_t)(val + 1);
            base131c[2] = (uint8_t)(v & 0xffu);
            base131c[3] = (uint8_t)((v >> 8) & 0xffu);
            if (v == 0) {
                base131c[2] = 2;
                base131c[3] = 0;
            }
            uint16_t v2 = (uint16_t)((uint16_t)base131c[2] | ((uint16_t)base131c[3] << 8));
            uint16_t slot = (uint16_t)(v2 & 1u);
            base131c[4] = (uint8_t)(slot & 0xffu);
            base131c[5] = (uint8_t)((slot >> 8) & 0xffu);
            for (int32_t i = 0; i < 0x18; i++) {
                uint16_t slot2 = (uint16_t)((uint16_t)base131c[4] | ((uint16_t)base131c[5] << 8));
                uintptr_t pAddr = (uintptr_t)self + 0x1174 + ((uintptr_t)slot2 * 96u) + ((uintptr_t)i << 2);
                void* ptr = *(void**)pAddr;
                FUN_0025eb3c(DAT_0025c964, i, ptr);
            }
            uint16_t slot3 = (uint16_t)((uint16_t)base131c[4] | ((uint16_t)base131c[5] << 8));
            void* src = *(void**)((uintptr_t)self + 0x1314 + ((uintptr_t)slot3 << 2));
            FUN_00108b84(self + 0x1328, src, 0x260u);
            uint8_t* obj = *(uint8_t**)((uintptr_t)self + 0x18);
            if (obj != 0) {
                if (obj[0x10] != 0) {
                    uint16_t slot4 = (uint16_t)((uint16_t)base131c[4] | ((uint16_t)base131c[5] << 8));
                    void* src2 = *(void**)((uintptr_t)self + 0x1304 + ((uintptr_t)slot4 << 2));
                    FUN_0025a92c(obj, src2, 0xa0u);
                }
            }
            FUN_0025a780(DAT_0025c968);
        }
    }
}
uint32_t rv = FUN_00107730(lock);
FUN_00174348(rv);
}
