// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00358090(void*);
void FUN_001623cc(void*, void*);
extern "C" void Auto_001613d0(void* arg0, int32_t arg1) __asm__("_ZN26FullPowerEffectRenderPath018DeleteManagedModelEPN4gfl215renderingengine10scenegraph8instance12DrawableNodeE");
extern "C" void Auto_001613d0(void* arg0, int32_t arg1) {
uint8_t* selfBytes = static_cast<uint8_t*>(arg0);
uint8_t* container = selfBytes + 0x90;
for (int32_t i = 0; i < 32; ++i) {
    uint8_t* entry = container + (static_cast<uintptr_t>(i) * 64u);
    uint32_t* idPtr = reinterpret_cast<uint32_t*>(entry + 0x3c);
    void** modelPtr = reinterpret_cast<void**>(entry + 4);
    if (*idPtr == static_cast<uint32_t>(arg1)) {
        if (*modelPtr != nullptr) {
            FUN_00358090(*modelPtr);
            *modelPtr = nullptr;
        }
        FUN_001623cc(container, modelPtr);
        return;
    }
}
}
