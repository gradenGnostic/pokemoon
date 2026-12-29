// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050();
uint32_t FUN_001e12d4(void*, void*);
void FUN_0017c760(void*);
uint32_t FUN_0022b174(void*, void*, void*, void*);
uint32_t FUN_001e1964(void*, void*, void*);
uint32_t FUN_001fa57c(void*, int32_t, int32_t, int32_t, void*, void*);
void FUN_002300b8(void*);
void* FUN_0017a570(uint32_t);
void* FUN_00240c90(void*, void*);
void FUN_001c41a4(void*, void*);
void FUN_001b9c80(void*, void*, void*);
extern "C" void Auto_001c443c(void* arg0) __asm__("Auto_001c443c");
extern "C" void Auto_001c443c(void* arg0) {
uint8_t* self = static_cast<uint8_t*>(arg0);
void* manager0 = FUN_00232050();
void* checkArg = *reinterpret_cast<void**>(static_cast<uint8_t*>(manager0) + 0x10);
void* key0 = *reinterpret_cast<void**>(self + 0x68);
if (FUN_001e12d4(checkArg, key0) == 0) {
    uint8_t frame[0x14];
    *reinterpret_cast<uint32_t*>(frame + 0xC) = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x001C458C));
    void* ex = FUN_00240c90(frame, frame + 0xC);
    FUN_001c41a4(arg0, ex);
} else {
    FUN_0017c760(self + 0x190);
    void* target = static_cast<uint8_t*>(*reinterpret_cast<void**>(self + 0x6C)) + 0x9C;
    if (FUN_0022b174(target, self + 0x190, self + 0x70, self + 0x2A8) == 0) {
        uint8_t frame[0x14];
        *reinterpret_cast<uint32_t*>(frame + 0xC) = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x001C457C));
        void* ex = FUN_00240c90(frame, frame + 0xC);
        FUN_001c41a4(arg0, ex);
    } else {
        void* manager1 = FUN_00232050();
        void* field1 = *reinterpret_cast<void**>(static_cast<uint8_t*>(manager1) + 0x10);
        void* key1 = *reinterpret_cast<void**>(self + 0x68);
        void* value1 = *reinterpret_cast<void**>(self + 0x1D4);
        FUN_001e1964(field1, key1, value1);
        FUN_0017c760(self + 0x208);
        void* out0 = self + 0x280;
        void* out1 = self + 0x284;
        if (FUN_001fa57c(self + 0x208, 0x7D, 0, 0x7FFFFFFF, out0, out1) == 0) {
            uint8_t frame[0x14];
            *reinterpret_cast<uint32_t*>(frame + 0xC) = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x001C457C));
            void* ex = FUN_00240c90(frame, frame + 0xC);
            FUN_001c41a4(arg0, ex);
        } else {
            void* manager2 = FUN_00232050();
            void* field2 = *reinterpret_cast<void**>(static_cast<uint8_t*>(manager2) + 0x10);
            void* key2 = *reinterpret_cast<void**>(self + 0x68);
            void* value2 = *reinterpret_cast<void**>(self + 0x24C);
            FUN_001e1964(field2, key2, value2);
            FUN_002300b8(arg0);
            void* allocated = FUN_0017a570(0x10u);
            if (allocated != 0) {
                uint8_t* a = static_cast<uint8_t*>(allocated);
                uint32_t globalPtr = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x001C4580));
                const uint32_t* data = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(globalPtr));
                *reinterpret_cast<uint32_t*>(a) = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x001C4584));
                *reinterpret_cast<uint32_t*>(a + 4) = data[0];
                *reinterpret_cast<uint32_t*>(a + 8) = data[1];
                *reinterpret_cast<uint32_t*>(a + 12) = 0x001C4588u;
            }
            FUN_001b9c80(arg0, self + 0x190, allocated);
        }
    }
}
}
