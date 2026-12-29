// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001f4894(void* arg0, float arg1, uint8_t arg2, uint32_t arg3) __asm__("Auto_001f4894");
extern "C" void Auto_001f4894(void* arg0, float arg1, uint8_t arg2, uint32_t arg3) {
(void)arg3;
uint8_t* self = static_cast<uint8_t*>(arg0);
uint32_t cnt = *reinterpret_cast<uint32_t*>(self + 0x54);
if (cnt != 0u) {
    void* listHead = *reinterpret_cast<void**>(self + 0x50);
    void* first = *reinterpret_cast<void**>(listHead);
    uint32_t key = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(first) + 8);
    uint32_t argKey = *reinterpret_cast<const uint32_t*>(&arg1);
    if (key == argKey) {
        static_cast<uint8_t*>(first)[12] = arg2;
        return;
    }
}
void* freeNode = *reinterpret_cast<void**>(self + 0x44);
void* node;
if (freeNode != 0) {
    node = freeNode;
    *reinterpret_cast<void**>(self + 0x44) = *reinterpret_cast<void**>(freeNode);
} else {
    uint8_t* cur = *reinterpret_cast<uint8_t**>(self + 0x48);
    uint8_t* endp = *reinterpret_cast<uint8_t**>(self + 0x4C);
    if (cur == endp) {
        void* ctrl = *reinterpret_cast<void**>(self + 0x40);
        uint32_t newCap;
        if (ctrl == 0) {
            newCap = 0x20u;
        } else {
            uint32_t oldCap = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(ctrl) + 4);
            uint32_t r1 = oldCap + (oldCap >> 1);
            newCap = r1 + (oldCap >> 3);
            uint32_t minCap = oldCap + 0x20u;
            if (minCap > newCap) newCap = minCap;
        }
        void* newCtrl = new uint8_t[12];
        void* newBuf = new uint8_t[static_cast<unsigned long>(newCap) * 16u];
        *reinterpret_cast<void**>(static_cast<uint8_t*>(newCtrl) + 8) = newBuf;
        *reinterpret_cast<void**>(newCtrl) = ctrl;
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(newCtrl) + 4) = newCap;
        *reinterpret_cast<void**>(self + 0x40) = newCtrl;
        *reinterpret_cast<uint8_t**>(self + 0x48) = static_cast<uint8_t*>(newBuf);
        *reinterpret_cast<uint8_t**>(self + 0x4C) = static_cast<uint8_t*>(newBuf) + static_cast<unsigned long>(newCap) * 16u;
        cur = static_cast<uint8_t*>(newBuf);
    }
    node = cur;
    *reinterpret_cast<uint8_t**>(self + 0x48) = cur + 16;
}
uint8_t* nb = static_cast<uint8_t*>(node);
*reinterpret_cast<float*>(nb + 8) = arg1;
nb[12] = arg2;
void* lh = *reinterpret_cast<void**>(self + 0x50);
*reinterpret_cast<void**>(nb) = lh;
void* prev = *reinterpret_cast<void**>(static_cast<uint8_t*>(lh) + 4);
*reinterpret_cast<void**>(nb + 4) = prev;
*reinterpret_cast<void**>(prev) = node;
*reinterpret_cast<void**>(static_cast<uint8_t*>(lh) + 4) = node;
cnt = *reinterpret_cast<uint32_t*>(self + 0x54);
*reinterpret_cast<uint32_t*>(self + 0x54) = cnt + 1u;
}
