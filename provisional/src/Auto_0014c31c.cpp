// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0014c31c(void* arg0, void* arg1, void* arg2, uint32_t arg3, uint8_t arg4, void* arg5) __asm__("_Z17BATTLE_SETUP_CommP18BATTLE_SETUP_PARAMPN7GameSys11GameManagerEPK19BTL_FIELD_SITUATIONhhPN4gfl24heap11CtrHeapBaseE");
extern "C" void Auto_0014c31c(void* arg0, void* arg1, void* arg2, uint32_t arg3, uint8_t arg4, void* arg5) {
uint8_t *self;
uint8_t *p1;
uint8_t *r5obj;
void *obj;
uint32_t i;
uint32_t lit1;
uint32_t litf;

self = (uint8_t *)arg0;
p1 = (uint8_t *)arg1;
if (arg3 == 0u) {
    ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x001074BCu)(0u, 0u, 0u);
}
r5obj = *(uint8_t **)(p1 + 0x24);
lit1 = *(uint32_t *)(uintptr_t)0x0014C464u;
((void (*)(void *, uint32_t))(uintptr_t)0x002FE954u)((void *)self, lit1);
*(uint8_t *)(self + 0x13) = (uint8_t)10u;
*(uint8_t *)(self + 0x14) = (uint8_t)0u;
litf = *(uint32_t *)(uintptr_t)0x0014C468u;
*(uint32_t *)(self + 0x324) = litf;
((void (*)(void *, void *, void *))(uintptr_t)0x0031399Cu)((void *)self, (void *)p1, arg2);
obj = ((void *(*)(uint32_t, void *))(uintptr_t)0x00105500u)(0x1Cu, arg5);
if (obj != (void *)0) {
    obj = ((void *(*)(void *, void *))(uintptr_t)0x0031F2D4u)(obj, arg5);
}
*(void **)(self + 0x7C) = obj;
((void (*)(void *, uint32_t))(uintptr_t)0x0031F1E8u)(obj, *(uint32_t *)(r5obj + 0xC));
*(uint8_t *)self = (uint8_t)3u;
((void (*)(void *, uint32_t))(uintptr_t)0x00154EE8u)((void *)self, 0xAu);
*(uint8_t *)(self + 0x64) = (uint8_t)arg3;
*(uint8_t *)(self + 0x66) = arg4;
for (i = 1u; i < 4u; i = i + 1u) {
    uint8_t *slot;
    void *p;
    slot = self + i * 4u;
    p = *(void **)(slot + 0x7C);
    if (p == (void *)0) {
        p = ((void *(*)(uint32_t, void *))(uintptr_t)0x00105500u)(0x1Cu, arg5);
        if (p != (void *)0) {
            p = ((void *(*)(void *, void *))(uintptr_t)0x0031F2D4u)(p, arg5);
        }
        *(void **)(slot + 0x7C) = p;
    }
    p = *(void **)(slot + 0x2CC);
    if (p == (void *)0) {
        p = ((void *(*)(uint32_t, void *))(uintptr_t)0x00105500u)(0xD0u, arg5);
        if (p != (void *)0) {
            p = ((void *(*)(void *, void *))(uintptr_t)0x00443CF4u)(p, arg5);
        }
        *(void **)(slot + 0x2CC) = p;
    }
}
if (*(void **)(self + 0x3D0) == (void *)0) {
    *(void **)(self + 0x3D0) = ((void *(*)(uint32_t, void *))(uintptr_t)0x004B4968u)(0xC00u, arg5);
}
*(uint8_t *)(self + 0x3CC) = (uint8_t)6u;
return;
}
