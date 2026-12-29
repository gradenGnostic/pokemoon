// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_0030f8fc(void *arg0, uint32_t arg1);
void FUN_0030728c(void *arg0);
void FUN_00307130(void *arg0, void *arg1);
void FUN_0030cb28(void *arg0);
void FUN_0030caac(void *arg0, void *arg1);
uint32_t FUN_0048ea14(void *arg0, uint32_t arg1);
uint8_t *FUN_0048eaf0(void *arg0, uint32_t arg1);
void FUN_00355f6c(void *arg0, uint32_t arg1, void *arg2);
void FUN_003c234c(void *arg0, void *arg1, void *arg2);
void FUN_00311100(void *arg0, void *arg1, uint32_t arg2, void *arg3);
void FUN_0030cb08(void *arg0);
void FUN_00307300(void *arg0);
extern "C" void Auto_0048e7a4(void* arg0, void* arg1, void* arg2, void* arg3, uint32_t arg4) __asm__("Auto_0048e7a4");
extern "C" void Auto_0048e7a4(void* arg0, void* arg1, void* arg2, void* arg3, uint32_t arg4) {
alignas(4) uint8_t frame[0xB4];
void *local6c;
void *local70;
local6c = FUN_0030f8fc(arg1, 0u);
local70 = FUN_0030f8fc(arg1, 1u);
FUN_0030728c(frame);
FUN_00307130(frame, *reinterpret_cast<void **>(reinterpret_cast<uint8_t *>(arg0) + 4));
{
    void *tmp = *reinterpret_cast<void **>(frame + 0x5C);
    FUN_0030cb28(frame + 0x84);
    FUN_0030caac(frame + 0x84, tmp);
}
{
    uint32_t count = FUN_0048ea14(frame + 0x84, arg4);
    uint8_t *entries = FUN_0048eaf0(frame + 0x84, arg4);
    uint32_t i = 0;
    while (i < count) {
        uint32_t tableCount = *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(arg0) + 0x10);
        uint8_t *table = *reinterpret_cast<uint8_t **>(reinterpret_cast<uint8_t *>(arg0) + 8);
        uint8_t *entry = entries + i * 8u;
        uint32_t j = 0;
        while (j < tableCount) {
            uint8_t *rec = table + j * 20u;
            uint16_t entry2 = *reinterpret_cast<uint16_t *>(entry + 2);
            uint32_t rec0 = *reinterpret_cast<uint32_t *>(rec + 0);
            if (rec0 == static_cast<uint32_t>(entry2)) {
                uint16_t entry4 = *reinterpret_cast<uint16_t *>(entry + 4);
                uint32_t rec8 = *reinterpret_cast<uint32_t *>(rec + 8);
                if (rec8 == static_cast<uint32_t>(entry4)) {
                    void *rec10 = *reinterpret_cast<void **>(rec + 16);
                    if (rec10 != 0) {
                        uint16_t entry6 = *reinterpret_cast<uint16_t *>(entry + 6);
                        FUN_00355f6c(rec10, static_cast<uint32_t>(entry6), local6c);
                        FUN_003c234c(arg2, local70, local6c);
                        uint16_t entry0 = *reinterpret_cast<uint16_t *>(entry + 0);
                        FUN_00311100(arg1, arg3, static_cast<uint32_t>(entry0), local70);
                    }
                    break;
                }
            }
            j = j + 1u;
        }
        i = i + 1u;
    }
}
FUN_0030cb08(frame + 0x84);
FUN_00307300(frame);
}
