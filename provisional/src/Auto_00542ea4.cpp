// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00542ea4(void* arg0) __asm__("Auto_00542ea4");
extern "C" void* Auto_00542ea4(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
*(uintptr_t*)base = (uintptr_t)*(const uint32_t*)(uintptr_t)0x00542FFCu;
uint8_t* sub = base + 0x10;
{
    uintptr_t fn = *(uintptr_t*)(*(uintptr_t*)sub + 8u);
    ((void (*)(void*))fn)((void*)sub);
}
while (*(uintptr_t*)(base + 0x4Cu) != (uintptr_t)0u) {
    uintptr_t tmp0 = *(uintptr_t*)(*(uintptr_t*)(base + 0x48u) + 8u);
    uintptr_t tmp1 = (uintptr_t)0u;
    ((void (*)(void*, void*, void*))(uintptr_t)0x005771C8u)((void*)&tmp1, (void*)(base + 0x38u), (void*)&tmp0);
}
{
    uintptr_t fn = *(uintptr_t*)(*(uintptr_t*)sub + 0xCu);
    ((void (*)(void*))fn)((void*)sub);
}
{
    uint8_t* c = base + 0x38u;
    uintptr_t v = *(uintptr_t*)(c + 0x10u);
    if (v != (uintptr_t)0u) {
        uintptr_t sp4 = v;
        uintptr_t sp0v = *(uintptr_t*)(v + 8u);
        uintptr_t sp8 = (uintptr_t)0u;
        ((void (*)(void*, void*, void*, void*))(uintptr_t)0x00577824u)((void*)&sp8, (void*)c, (void*)&sp0v, (void*)&sp4);
        {
            uintptr_t node2 = *(uintptr_t*)(c + 0x10u);
            *(uintptr_t*)(node2 + 0x0Cu) = *(uintptr_t*)(c + 4u);
            *(uintptr_t*)(c + 4u) = node2;
        }
        while (*(uintptr_t*)c != (uintptr_t)0u) {
            uint8_t* node = (uint8_t*)*(uintptr_t*)c;
            *(uintptr_t*)c = *(uintptr_t*)node;
            {
                uintptr_t owned = *(uintptr_t*)(node + 8u);
                if (owned != (uintptr_t)0u) {
                    uint8_t* obj = (uint8_t*)(owned - 8u);
                    uintptr_t dtor = *(uintptr_t*)obj;
                    if (dtor != (uintptr_t)0u) {
                        ((void (*)(void*))dtor)((void*)obj);
                    } else {
                        ((void (*)(void*))(uintptr_t)0x002FEAA8u)((void*)obj);
                    }
                }
            }
            if (node != (uint8_t*)0) {
                uint8_t* obj2 = node - 8u;
                uintptr_t dtor2 = *(uintptr_t*)obj2;
                if (dtor2 != (uintptr_t)0u) {
                    ((void (*)(void*))dtor2)((void*)obj2);
                } else {
                    ((void (*)(void*))(uintptr_t)0x002FEAA8u)((void*)obj2);
                }
            }
        }
    }
}
*(uintptr_t*)(base + 0x10u) = (uintptr_t)*(const uint32_t*)(uintptr_t)0x00543000u;
*(uintptr_t*)(base + 0x14u) = (uintptr_t)*(const uint32_t*)(uintptr_t)0x00543004u;
*(uintptr_t*)base = (uintptr_t)*(const uint32_t*)(uintptr_t)0x00543008u;
{
    uintptr_t g = (uintptr_t)*(const uint32_t*)(uintptr_t)0x0054300Cu;
    void* gv = (void*)*(uintptr_t*)((uint8_t*)g + 0x12Cu);
    ((void (*)(void*, void*))(uintptr_t)0x001DEA90u)(gv, (void*)base);
}
return (void*)base;
}
