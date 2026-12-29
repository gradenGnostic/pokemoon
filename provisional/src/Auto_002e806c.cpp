// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t func_2e75c4(void*, void*);
extern void func_287f60(void*, void*);
extern void* func_357638(void);
extern void func_2e7108(void*, void*);
extern void* func_2e70c4(void*);
extern "C" void* Auto_002e806c(void* arg0) __asm__("_ZN3app2ui6UIViewD2Ev");
extern "C" void* Auto_002e806c(void* arg0) {
uint8_t* self = static_cast<uint8_t*>(arg0);
*reinterpret_cast<void**>(self) = reinterpret_cast<void*>(static_cast<uintptr_t>(0x00617964u));

while (true) {
    void* p = *reinterpret_cast<void**>(self + 0x40);
    if (p == nullptr) {
        break;
    }
    if (func_2e75c4(p, arg0) != 0) {
        func_287f60(static_cast<uint8_t*>(p) + 0x44, self + 0x38);

        void* pv = *reinterpret_cast<void**>(p);
        void* pfn = *reinterpret_cast<void**>(static_cast<uint8_t*>(pv) + 0x2c);
        reinterpret_cast<void (*)(void*)>(pfn)(p);

        void* tv = *reinterpret_cast<void**>(arg0);
        void* tfn = *reinterpret_cast<void**>(static_cast<uint8_t*>(tv) + 0x30);
        reinterpret_cast<void (*)(void*)>(tfn)(arg0);
    }
    *reinterpret_cast<void**>(self + 0x40) = nullptr;
}

uint32_t count = *reinterpret_cast<uint32_t*>(self + 0x44);
if (count != 0) {
    uint32_t index = 0;
    do {
        uint8_t* end = *reinterpret_cast<uint8_t**>(self + 0x4c);
        void* child = *reinterpret_cast<void**>(end - 4);
        uint8_t* childBytes = static_cast<uint8_t*>(child);
        void* parent = *reinterpret_cast<void**>(childBytes + 0x40);

        if (parent != nullptr) {
            if (func_2e75c4(parent, child) != 0) {
                func_287f60(static_cast<uint8_t*>(parent) + 0x44, childBytes + 0x38);

                void* pv = *reinterpret_cast<void**>(parent);
                void* pfn = *reinterpret_cast<void**>(static_cast<uint8_t*>(pv) + 0x2c);
                reinterpret_cast<void (*)(void*)>(pfn)(parent);

                void* cv = *reinterpret_cast<void**>(child);
                void* cfn = *reinterpret_cast<void**>(static_cast<uint8_t*>(cv) + 0x30);
                reinterpret_cast<void (*)(void*)>(cfn)(child);
            }
            *reinterpret_cast<void**>(childBytes + 0x40) = nullptr;
        }

        uint32_t remaining = *reinterpret_cast<uint32_t*>(self + 0x44);
        if (remaining == 0) {
            break;
        }
        ++index;
    } while (index < count);
}

void* manager = func_357638();
func_2e7108(manager, arg0);
return func_2e70c4(arg0);
}
