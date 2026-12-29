// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00479040(void* dst, const void* src);
void FUN_00236f84(void* obj);
int32_t FUN_00236dcc(const void* lhs, const void* rhs);
void FUN_0017b020(void* obj);
void FUN_0017ad6c(void* dst, const void* src);
int32_t FUN_00100d94(const char* lhs, const char* rhs);
extern uint8_t* PTR_DAT_00239120;
extern "C" int32_t Auto_00238fd0(void* arg0, void* arg1, void* arg2) __asm__("Auto_00238fd0");
extern "C" int32_t Auto_00238fd0(void* arg0, void* arg1, void* arg2) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* lock = self + 0x50;
uint8_t* vtbl = *(uint8_t**)lock;
((void (*)(void*))*(void**)(vtbl + 8))((void*)lock);

uint8_t* list = *(uint8_t**)(self + 0x88);
uint8_t* node = *(uint8_t**)list;
if (node != list) {
    uint32_t tmp1[2];
    uint32_t tmp2[2];
    do {
        FUN_00479040((void*)tmp1, (const void*)(node + 8));
        FUN_00479040((void*)tmp2, (const void*)arg1);

        const uint8_t* p0 = (const uint8_t*)(uintptr_t)tmp1[1];
        const uint8_t* p1 = (const uint8_t*)(uintptr_t)tmp2[1];
        int32_t match = 0;
        if (p0 == p1) {
            match = 1;
        } else if (p0 == 0) {
            match = (FUN_00236dcc((const void*)PTR_DAT_00239120, (const void*)p1) != 0);
        } else if (p1 == 0) {
            match = (FUN_00236dcc((const void*)p0, (const void*)PTR_DAT_00239120) != 0);
        } else {
            match = (FUN_00100d94((const char*)p0, (const char*)p1) == 0);
        }

        int32_t found = 0;
        if (match != 0) {
            uint8_t* obj = node + 8;
            if (*(uint8_t*)(obj + 0x64) == 0) {
                FUN_0017b020((void*)obj);
            }
            uint16_t w0 = *(uint16_t*)(*(uint8_t**)(obj + 4) + 6);
            uint16_t id0 = (uint16_t)((uint16_t)(w0 << 8) | (uint16_t)(w0 >> 8));

            uint8_t* key = (uint8_t*)arg1;
            if (*(uint8_t*)(key + 0x64) == 0) {
                FUN_0017b020((void*)key);
            }
            uint16_t w1 = *(uint16_t*)(*(uint8_t**)(key + 4) + 6);
            uint16_t id1 = (uint16_t)((uint16_t)(w1 << 8) | (uint16_t)(w1 >> 8));

            if (id0 == id1) {
                found = 1;
            }
        }

        FUN_00236f84((void*)tmp2);
        FUN_00236f84((void*)tmp1);

        if (found != 0) {
            FUN_0017ad6c((void*)(node + 8), (const void*)arg2);
            vtbl = *(uint8_t**)lock;
            ((void (*)(void*))*(void**)(vtbl + 0xC))((void*)lock);
            return 1;
        }

        node = *(uint8_t**)node;
    } while (node != list);
}

vtbl = *(uint8_t**)lock;
((void (*)(void*))*(void**)(vtbl + 0xC))((void*)lock);
return 0;
}
