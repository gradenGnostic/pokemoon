// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_004a56cc(void* arg0, uint8_t* arg1) __asm__("_ZNK7poke_3d5model9BaseModel16GetMaterialIndexEPKc");
extern "C" uint32_t Auto_004a56cc(void* arg0, uint8_t* arg1) {
uint8_t* this_ptr = (uint8_t*)arg0;
void* field4 = *(void**)(this_ptr + 4);
uint32_t count = *(uint32_t*)((uint8_t*)field4 + 0xC0);
uint32_t hash = 0x01000193u;
uint8_t* p = arg1;
if (*p != 0) {
    do {
        uint8_t c = *p;
        p = p + 1;
        hash = hash * 0x01000193u ^ c;
    } while (*p != 0);
}
if (count == 0) {
    return 0xFFFFFFFFu;
}
void* base = *(void**)((uint8_t*)field4 + 0xE8);
for (uint32_t i = 0; i < count; ++i) {
    uint8_t* entry = (uint8_t*)base + i * 0x2B0u;
    void* material = *(void**)(entry + 0x28);
    void** vtable = (void**) *(void**)material;
    uint32_t (*getHash)(void*) = (uint32_t(*)(void*))vtable[5];
    uint32_t materialHash = getHash(material);
    if (materialHash != hash) {
        continue;
    }
    uint8_t* name = (uint8_t*)material + 0x74;
    uint8_t* a = arg1;
    uint8_t* b = name;
    int32_t equal = 1;
    while (1) {
        if (*a != *b) {
            equal = 0;
            break;
        }
        if (*a == 0) {
            break;
        }
        a = a + 1;
        b = b + 1;
    }
    if (equal != 0) {
        return i;
    }
}
return 0xFFFFFFFFu;
}
