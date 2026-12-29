// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_002d1638(void* arg0);
extern "C" void* Auto_002d0c74(void* arg0, int32_t arg1) __asm__("Auto_002d0c74");
extern "C" void* Auto_002d0c74(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
uint32_t innerVal = 0;
__builtin_memcpy(&innerVal, self + 4, 4);
uint8_t* inner = (uint8_t*)(uintptr_t)innerVal;
int16_t leftIndex = 0;
int16_t rightIndex = 0;
__builtin_memcpy(&leftIndex, inner + 0x28, sizeof(leftIndex));
__builtin_memcpy(&rightIndex, inner + 0x2A, sizeof(rightIndex));
float base = 0.0f;
float step = 0.0f;
__builtin_memcpy(&base, inner + 0x1C, sizeof(base));
__builtin_memcpy(&step, inner + 0x24, sizeof(step));
float minBound = base + step * (float)leftIndex;
float maxBound = base + step * (float)rightIndex;
uint32_t count = 0;
__builtin_memcpy(&count, inner + 0x0C, sizeof(count));
uint32_t i = 0;
if (count != 0) {
    for (;;) {
        uint32_t inner2Val = 0;
        __builtin_memcpy(&inner2Val, self + 4, 4);
        uint8_t* inner2 = (uint8_t*)(uintptr_t)inner2Val;
        uint32_t tableBaseVal = 0;
        __builtin_memcpy(&tableBaseVal, inner2 + 8, 4);
        uint8_t* tableBase = (uint8_t*)(uintptr_t)tableBaseVal;
        uint32_t entryVal = 0;
        __builtin_memcpy(&entryVal, tableBase + i * 28u, 4);
        uint8_t* entry = (uint8_t*)(uintptr_t)entryVal;
        float ex = 0.0f;
        float ey = 0.0f;
        float ez = 0.0f;
        __builtin_memcpy(&ex, entry + 0x1C, sizeof(ex));
        __builtin_memcpy(&ey, entry + 0x20, sizeof(ey));
        __builtin_memcpy(&ez, entry + 0x24, sizeof(ez));
        if ((ex >= minBound) && (ex <= maxBound)) {
            i++;
            uint32_t inner3Val = 0;
            __builtin_memcpy(&inner3Val, self + 4, 4);
            uint8_t* inner3 = (uint8_t*)(uintptr_t)inner3Val;
            uint32_t nextCount = 0;
            __builtin_memcpy(&nextCount, inner3 + 0x0C, sizeof(nextCount));
            if (i < nextCount) {
                continue;
            }
            break;
        }
        float newX = ex;
        if (arg1 > 0) {
            uint32_t inner4Val = 0;
            __builtin_memcpy(&inner4Val, self + 4, 4);
            uint8_t* inner4 = (uint8_t*)(uintptr_t)inner4Val;
            float s = 0.0f;
            __builtin_memcpy(&s, inner4 + 0x24, sizeof(s));
            newX = maxBound + s;
        } else if (arg1 < 0) {
            uint32_t inner4Val = 0;
            __builtin_memcpy(&inner4Val, self + 4, 4);
            uint8_t* inner4 = (uint8_t*)(uintptr_t)inner4Val;
            float s = 0.0f;
            __builtin_memcpy(&s, inner4 + 0x24, sizeof(s));
            newX = minBound - s;
        }
        {
            uint32_t innerStoreVal = 0;
            __builtin_memcpy(&innerStoreVal, self + 4, 4);
            uint8_t* innerStore = (uint8_t*)(uintptr_t)innerStoreVal;
            uint32_t tableStoreVal = 0;
            __builtin_memcpy(&tableStoreVal, innerStore + 8, 4);
            uint8_t* tableStore = (uint8_t*)(uintptr_t)tableStoreVal;
            uint32_t entryStoreVal = 0;
            __builtin_memcpy(&entryStoreVal, tableStore + i * 28u, 4);
            uint8_t* entryStore = (uint8_t*)(uintptr_t)entryStoreVal;
            __builtin_memcpy(entryStore + 0x1C, &newX, sizeof(newX));
            __builtin_memcpy(entryStore + 0x20, &ey, sizeof(ey));
            __builtin_memcpy(entryStore + 0x24, &ez, sizeof(ez));
            uint8_t flags = *(uint8_t*)(entryStore + 0x44);
            *(uint8_t*)(entryStore + 0x44) = (uint8_t)((flags & 0xEF) | 0x10);
        }
        int32_t r = FUN_002d1638(arg0);
        if (r >= 0) {
            uint32_t inner5Val = 0;
            __builtin_memcpy(&inner5Val, self + 4, 4);
            uint8_t* inner5 = (uint8_t*)(uintptr_t)inner5Val;
            uint16_t limit = 0;
            __builtin_memcpy(&limit, inner5 + 0x10, sizeof(limit));
            if ((int32_t)(uint32_t)limit > r) {
                uint32_t table2Val = 0;
                __builtin_memcpy(&table2Val, inner5 + 8, 4);
                uint8_t* table2 = (uint8_t*)(uintptr_t)table2Val;
                uint32_t entry2Val = 0;
                __builtin_memcpy(&entry2Val, table2 + i * 28u, 4);
                uint8_t* entry2 = (uint8_t*)(uintptr_t)entry2Val;
                uint8_t f2 = *(uint8_t*)(entry2 + 0x44);
                *(uint8_t*)(entry2 + 0x44) = (uint8_t)((f2 & 0xFE) | 0x01);
                uint32_t obj8Val = 0;
                __builtin_memcpy(&obj8Val, self + 8, 4);
                uint8_t* obj8 = (uint8_t*)(uintptr_t)obj8Val;
                uint32_t vtVal = 0;
                __builtin_memcpy(&vtVal, obj8, 4);
                uint8_t* vt = (uint8_t*)(uintptr_t)vtVal;
                uint32_t fnVal = 0;
                __builtin_memcpy(&fnVal, vt, 4);
                void (*fn)(void*, void*, uint32_t, int32_t);
                *(uint32_t*)(void*)&fn = fnVal;
                fn((void*)(uintptr_t)obj8Val, (void*)(uintptr_t)table2Val, i, r);
            }
        }
        break;
    }
}
return arg0;
}
