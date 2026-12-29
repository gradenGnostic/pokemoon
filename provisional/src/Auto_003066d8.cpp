// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00357cd8(void* arg0);
void FUN_00358090(void* arg0);
extern "C" void Auto_003066d8(uint8_t* arg0, uint32_t arg1) __asm__("Auto_003066d8");
extern "C" void Auto_003066d8(uint8_t* arg0, uint32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
if (*(uint8_t**)(self + 0x14) != 0) {
    uint32_t i = 0;
    do {
        uint8_t* arr = *(uint8_t**)(self + 0x14);
        uint32_t off = i * 24;
        uint32_t flags = *(uint32_t*)(arr + off);
        if (((flags & 1) != 0) && ((flags & 2) != 0)) {
            ((void (*)(void))(*(uintptr_t*)(arr + off + 0x10)))();
            arr = *(uint8_t**)(self + 0x14);
            ((void (*)(void))(*(uintptr_t*)(arr + off + 0x08)))();
        }
        i++;
    } while (i < 4);
    {
        uint8_t* arr2 = *(uint8_t**)(self + 0x14);
        if (arr2 != 0) {
            FUN_00357cd8(arr2);
            *(void**)(self + 0x14) = 0;
        }
    }
}
{
    uint32_t count = *(uint32_t*)(self + 0x10);
    if (count != 0) {
        uint32_t i = 0;
        do {
            uint8_t* table = *(uint8_t**)(self + 0x08);
            uint32_t off = i * 20;
            uint8_t* obj = *(uint8_t**)(table + off + 0x10);
            if (obj != 0) {
                (*(void (**)(uint8_t*))(*(uint8_t**)obj + 4))(obj);
                table = *(uint8_t**)(self + 0x08);
                *(void**)(table + off + 0x10) = 0;
            }
            table = *(uint8_t**)(self + 0x08);
            {
                uint8_t* p = *(uint8_t**)(table + off + 0x0c);
                if (p != 0) {
                    FUN_00358090(p);
                    table = *(uint8_t**)(self + 0x08);
                    *(void**)(table + off + 0x0c) = 0;
                }
            }
            i++;
            count = *(uint32_t*)(self + 0x10);
        } while (i < count);
    }
}
{
    uint8_t* p = *(uint8_t**)(self + 0x08);
    if (p != 0) {
        FUN_00357cd8(p);
        *(void**)(self + 0x08) = 0;
    }
}
*(uint32_t*)(self + 0x0c) = 0;
*(uint32_t*)(self + 0x10) = 0;
}
