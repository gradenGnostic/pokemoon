// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0048cd64(void* arg0);
void* FUN_00105500(uint32_t size, void* ctx);
void* FUN_002e9da0(void* obj, void* a1, void* a2);
uint32_t FUN_002de978(void* ctx, uint32_t index);
void* FUN_004996b8(void* ctx, uint32_t a1, uint32_t a2);
uint32_t FUN_004995bc(void* ctx, uint32_t a1, uint32_t a2);
void FUN_00357cd8(void* ptr);
void* FUN_004b4968(uint32_t size, void* ctx);
void FUN_004b4b10(void* dst, const void* src);
extern uint8_t* DAT_002d9184;
extern "C" void Auto_002d9004(void* arg0) __asm__("Auto_002d9004");
extern "C" void Auto_002d9004(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* base = *(void**)self;
void* alloc_ctx = FUN_0048cd64(base);
void* obj = FUN_00105500(0x24u, alloc_ctx);
if (obj != 0) {
    void* field4 = *(void**)((uint8_t*)*(void**)self + 4);
    obj = FUN_002e9da0(obj, field4, (void*)(self + 0x0c));
}
*(void**)(self + 8) = obj;

for (uint32_t i = 0u; i < 6u; i = (uint32_t)(uint8_t)(i + 1u)) {
    void* cur = *(void**)self;
    uint32_t v = FUN_002de978(cur, i);
    *(void**)(self + 0x1c + (uintptr_t)i * 4u) = FUN_004996b8(cur, 0xf7u, v);
}

{
    void* cur = *(void**)self;
    uint32_t t = FUN_004995bc(cur, 0xb2u, 0u);
    *(void**)(self + 0x34) = FUN_004996b8(cur, 0x90u, t);
}

if (*(void**)(self + 0x14) != 0) {
    FUN_00357cd8(*(void**)(self + 0x14));
    *(void**)(self + 0x14) = 0;
}

*(uint32_t*)(self + 0x18) = 6u;
{
    void* cur = *(void**)self;
    void* alloc_ctx2 = FUN_0048cd64(cur);
    uint32_t count = *(uint32_t*)(self + 0x18);
    uint32_t size = (count + count * 2u) * 2u;
    void* buf = FUN_004b4968(size, alloc_ctx2);
    *(void**)(self + 0x14) = buf;
}

{
    uint32_t count = *(uint32_t*)(self + 0x18);
    if (count != 0u) {
        uint32_t start = count & 1u;
        if (start == 1u) {
            FUN_004b4b10(*(void**)(self + 0x14), DAT_002d9184);
        }
        if (count > start) {
            uint32_t j = start;
            do {
                uint32_t off = (j + j * 2u) * 2u;
                uint8_t* dst = (uint8_t*)*(void**)(self + 0x14) + off;
                const uint8_t* src = (const uint8_t*)DAT_002d9184 + off;
                FUN_004b4b10((void*)dst, (const void*)src);
                FUN_004b4b10((void*)(dst + 6u), (const void*)(src + 6u));
                j += 2u;
            } while (count > j);
        }
    }
}

*(uint8_t*)(self + 0x10) = 1u;
}
