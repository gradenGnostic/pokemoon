// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_410268(void* self, uint32_t arg1);
void sub_410680(void* self, uint32_t arg1);
void* sub_42FC30(uint32_t arg0, uint32_t arg1);
void sub_3394F8(void* obj, const float* values, uint32_t count);
void* sub_3296B0(void* arg0);
extern const float g_lit_434D70;
extern const float g_lit_434D74;
extern "C" void* Auto_00434c10(void* arg0) __asm__("_ZN8PokeTool9PokeModel16SetupColorShaderEv");
extern "C" void* Auto_00434c10(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* sb = self + 0x1000;
uint32_t v1238 = 0;
__builtin_memcpy(&v1238, sb + 0x238, sizeof(v1238));
sub_410268(arg0, v1238);
sub_410680(arg0, 1U);

uint32_t count = 0;
__builtin_memcpy(&count, self + 0x460, sizeof(count));
uint32_t i = 0;
if (count != 0) {
    float s16 = g_lit_434D70;
    float s17 = g_lit_434D74;
    do {
        uint32_t off = i * 4U;
        uint32_t p1_32 = 0;
        uint32_t p2_32 = 0;
        __builtin_memcpy(&p1_32, self + 0x2E0 + off, sizeof(p1_32));
        __builtin_memcpy(&p2_32, self + 0x3A0 + off, sizeof(p2_32));

        float s19 = 0.0f;
        float s18v = 0.0f;
        __builtin_memcpy(&s19, (uint8_t*)(uintptr_t)p1_32 + 0x70, sizeof(s19));
        __builtin_memcpy(&s18v, (uint8_t*)(uintptr_t)p2_32 + 0x70, sizeof(s18v));

        uint32_t a0 = 0;
        uint32_t a1 = 0;
        __builtin_memcpy(&a0, self + 0x1218, sizeof(a0));
        __builtin_memcpy(&a1, self + 0x121C, sizeof(a1));
        void* obj = sub_42FC30(a0, a1);
        __builtin_memcpy((uint8_t*)obj + 0x18, &s19, sizeof(s19));
        __builtin_memcpy((uint8_t*)obj + 0x1C, &s18v, sizeof(s18v));

        float vals[4];
        vals[0] = s16;
        vals[1] = s16;
        vals[2] = s17;
        vals[3] = s16;
        sub_3394F8(obj, vals, 1U);

        uint8_t* r4 = self + 0x1600;
        uint32_t node32 = 0;
        __builtin_memcpy(&node32, r4 + 0x14, sizeof(node32));
        uint8_t* node = (uint8_t*)(uintptr_t)node32;

        uint32_t slot32 = 0;
        uint32_t nextFree32 = 0;
        __builtin_memcpy(&slot32, node + 0, sizeof(slot32));
        __builtin_memcpy(&nextFree32, node + 8, sizeof(nextFree32));
        if (slot32 != 0) {
            uint32_t zero32 = 0;
            __builtin_memcpy((uint8_t*)(uintptr_t)slot32 + 0, &zero32, sizeof(zero32));
        }
        __builtin_memcpy(&slot32, node + 0, sizeof(slot32));
        {
            uint32_t obj32 = (uint32_t)(uintptr_t)obj;
            __builtin_memcpy((uint8_t*)(uintptr_t)slot32 + 0, &obj32, sizeof(obj32));
        }

        uint32_t zero32b = 0;
        __builtin_memcpy(node + 8, &zero32b, sizeof(zero32b));
        __builtin_memcpy(node + 4, &zero32b, sizeof(zero32b));

        uint32_t v1c = 0;
        __builtin_memcpy(&v1c, r4 + 0x1C, sizeof(v1c));
        __builtin_memcpy(node + 0xC, &v1c, sizeof(v1c));

        uint32_t tail32 = 0;
        __builtin_memcpy(&tail32, r4 + 0x18, sizeof(tail32));
        if (tail32 != 0) {
            __builtin_memcpy((uint8_t*)(uintptr_t)tail32 + 4, &node32, sizeof(node32));
            __builtin_memcpy(&tail32, r4 + 0x18, sizeof(tail32));
            __builtin_memcpy(node + 8, &tail32, sizeof(tail32));
        }

        uint32_t listBase32 = 0;
        uint32_t idx = 0;
        __builtin_memcpy(&listBase32, r4 + 0x0C, sizeof(listBase32));
        __builtin_memcpy(&idx, r4 + 0x1C, sizeof(idx));
        __builtin_memcpy(r4 + 0x18, &node32, sizeof(node32));
        i = i + 1U;
        __builtin_memcpy((uint8_t*)(uintptr_t)listBase32 + (uintptr_t)idx * 4U, &node32, sizeof(node32));

        __builtin_memcpy(r4 + 0x14, &nextFree32, sizeof(nextFree32));
        {
            uint32_t newIdx = idx + 1U;
            __builtin_memcpy(r4 + 0x1C, &newIdx, sizeof(newIdx));
        }
        if (nextFree32 != 0) {
            __builtin_memcpy((uint8_t*)(uintptr_t)nextFree32 + 4, &zero32b, sizeof(zero32b));
        }
    } while (i < count);
}

uint32_t retArg32 = 0;
__builtin_memcpy(&retArg32, self + 4, sizeof(retArg32));
return sub_3296B0((void*)(uintptr_t)retArg32);
}
