// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_00105500(uint32_t size, uint32_t hint);
void* sub_00436120(void* mem);
void sub_00433810(void* obj, void* self, const void* arg1, const void* arg2, uint32_t a, uint32_t b);
extern "C" void* Auto_0042f8b0(void* arg0, const void* arg1, const void* arg2) __asm__("_ZN8PokeTool15PokeModelSystem17CreateModelSimpleEPKNS_11SimpleParamERKNS_9PokeModel11SetupOptionE");
extern "C" void* Auto_0042f8b0(void* arg0, const void* arg1, const void* arg2) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
uint32_t cachedA = *reinterpret_cast<const uint32_t*>(arg2);
uint32_t cachedB = 0;
uint8_t* poolBase = *reinterpret_cast<uint8_t**>(self + 0x5c);
if (poolBase != 0) {
    int32_t poolCount = *reinterpret_cast<int32_t*>(self + 0x10);
    if (poolCount > 0) {
        uint8_t* flags = *reinterpret_cast<uint8_t**>(self + 0x64);
        for (int32_t i = 0; i < poolCount; ++i) {
            if (flags[i] == 0) {
                flags[i] = 1;
                uint32_t* arrA = *reinterpret_cast<uint32_t**>(self + 0x5c);
                uint32_t* arrB = *reinterpret_cast<uint32_t**>(self + 0x60);
                cachedA = arrA[i];
                cachedB = arrB[i];
                break;
            }
        }
    }
}
void* mem = sub_00105500(0x1b80u, cachedA);
void* model = 0;
if (mem != 0) {
    model = sub_00436120(mem);
}
sub_00433810(model, arg0, arg1, arg2, cachedA, cachedB);
uint8_t* container = *reinterpret_cast<uint8_t**>(self + 0x14);
uint32_t cap = *reinterpret_cast<uint32_t*>(container + 8);
uint32_t idx = *reinterpret_cast<uint32_t*>(container + 0x0c);
uint8_t* sentinel = *reinterpret_cast<uint8_t**>(container + 0);
uint8_t* entries = *reinterpret_cast<uint8_t**>(container + 4);
uint8_t* entry = 0;
if (cap != 0) {
    uint32_t scan = idx;
    uint32_t tries = 0;
    while (tries < cap) {
        uint8_t* e = entries + scan * 16;
        if (e[0x0c] == 0) {
            uint32_t next = scan + 1;
            if (next >= cap) {
                next = 0;
            }
            *reinterpret_cast<uint32_t*>(container + 0x0c) = next;
            entry = e;
            break;
        }
        scan++;
        if (scan >= cap) {
            scan = 0;
        }
        tries++;
    }
}
entry[0x0c] = 1;
*reinterpret_cast<uint8_t**>(entry + 4) = sentinel;
*reinterpret_cast<void**>(entry + 8) = model;
uint8_t* oldHead = *reinterpret_cast<uint8_t**>(sentinel + 0);
*reinterpret_cast<uint8_t**>(entry + 0) = oldHead;
*reinterpret_cast<uint8_t**>(oldHead + 4) = entry;
*reinterpret_cast<uint8_t**>(sentinel + 0) = entry;
*reinterpret_cast<uint32_t*>(container + 0x10) = *reinterpret_cast<uint32_t*>(container + 0x10) + 1;
return model;
}
