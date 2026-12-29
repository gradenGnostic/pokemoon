// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_002c89fc(void* arg0, uint32_t arg1, uint32_t arg2, const void* arg3, uint32_t arg4) __asm__("_ZN3App4Tool10ItemEffect6CreateEjNS1_4TypeEPN4gfl24math22ExtendedVectorTemplateINS4_33SpecializedExtendedVectorTemplateIN2nn4math4VEC3EEEEEb");
extern "C" uint32_t Auto_002c89fc(void* arg0, uint32_t arg1, uint32_t arg2, const void* arg3, uint32_t arg4) {
uint8_t* self = (uint8_t*)arg0;
uint32_t index = arg1;
if (index < 2U) {
    uint8_t* slot = self + 0x10U + index * 24U;
    if (*(uint32_t*)(slot + 4U) == 0U) {
        *(uint8_t*)slot = (uint8_t)arg2;
        const uint32_t* src = (const uint32_t*)arg3;
        *(uint32_t*)(slot + 0x0CU) = src[0];
        *(uint32_t*)(slot + 0x10U) = src[1];
        *(uint32_t*)(slot + 0x14U) = src[2];
        uint32_t tableBase = *(const uint32_t*)(uintptr_t)0x002C8B04U;
        uint32_t entry = *(const uint32_t*)(uintptr_t)(tableBase + (arg2 * 3U) * 4U);
        uint32_t field8 = *(uint32_t*)((uintptr_t)(*(uint32_t*)self) + 8U);
        if (arg4 != 0U) {
            ((void (*)(uint32_t, uint32_t, void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x00306944U)(0x11FU, entry, (void*)(slot + 4U), field8, 1U, 0x80U, 0xFFU, 0U, 0U);
            uint32_t slotHandle = *(uint32_t*)(slot + 4U);
            ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x00305860U)(*(uint32_t*)(self + 0x0CU), slotHandle, index, 0U);
            ((void (*)(void*, uint32_t))(uintptr_t)0x002C86ACU)((void*)self, index);
            uint16_t flags = *(uint16_t*)(slot + 8U);
            flags = (uint16_t)((flags & (uint16_t)~0x7F00U) | 0x00FFU);
            *(uint16_t*)(slot + 8U) = flags;
            return (uint32_t)flags;
        } else {
            ((void (*)(uint32_t, uint32_t, void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x00306C8CU)(0x11FU, entry, (void*)(slot + 4U), field8, 1U, 0x80U, 0xFFU, 0U, 0U);
            uint16_t flags = *(uint16_t*)(slot + 8U);
            flags = (uint16_t)(flags & 0x8000U);
            *(uint16_t*)(slot + 8U) = flags;
            return (uint32_t)flags;
        }
    }
}
return ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x0035BE88U)(0U, 0U, 0U, 0U);
}
