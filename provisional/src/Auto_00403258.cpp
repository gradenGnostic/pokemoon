// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" bool Auto_00403258(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00403258");
extern "C" bool Auto_00403258(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t *base = (uint8_t *)(uintptr_t)*(uint32_t *)(uintptr_t)0x004033B8u;
uint32_t v4 = *(uint32_t *)(base + 0x00);
uint32_t v5 = *(uint32_t *)(base + 0x0C);
uint32_t v6 = *(uint32_t *)(base + 0x10);
uint32_t v8 = *(uint32_t *)(base + 0x14);
uint32_t v7 = *(uint32_t *)(base + 0x18);
if (v4 != 0) {
    void *tmp = ((void *(*)(uint32_t))(uintptr_t)0x00236B80u)(1u);
    uint8_t buf[16];
    ((void (*)(void *, void *, uint32_t))(uintptr_t)0x001ADBD4u)((void *)buf, tmp, v4);
}
((void (*)(uint32_t))(uintptr_t)0x00232898u)((uint32_t)((v5 << 16) >> 24));
((void (*)(void *))(uintptr_t)0x002328C8u)((void *)(uintptr_t)*(uint32_t *)(uintptr_t)0x004033BCu);
void **pSlot = (void **)(uintptr_t)*(uint32_t *)(uintptr_t)0x004033C0u;
void *obj = ((void *(*)(uint32_t))(uintptr_t)0x0017A570u)(0x58u);
if (obj != 0) {
    obj = ((void *(*)(void *))(uintptr_t)0x00232930u)(obj);
}
*pSlot = obj;
uintptr_t rv = ((uintptr_t (*)(uintptr_t))(uintptr_t)0x001F9280u)((uintptr_t)obj);
void *objPtr = *pSlot;
rv = ((uintptr_t (*)(uintptr_t))(uintptr_t)0x001A0884u)(rv);
rv = ((uintptr_t (*)(uintptr_t))(uintptr_t)0x001A0A38u)(rv);
void *ctx = ((void *(*)(uint32_t))(uintptr_t)0x00236B80u)(1u);
((uint8_t *)ctx)[0x1C] = 0;
if (((int32_t)v5 >> 24) != 0) {
    rv = ((uintptr_t (*)(uintptr_t))(uintptr_t)0x001A0884u)((uintptr_t)ctx);
    rv = ((uintptr_t (*)(uintptr_t))(uintptr_t)0x001A094Cu)(rv);
    rv = ((uintptr_t (*)(uintptr_t))(uintptr_t)0x001A0884u)(rv);
    rv = ((uintptr_t (*)(uintptr_t, uint32_t))(uintptr_t)0x001A08FCu)(rv, (uint32_t)(uint16_t)v6);
    rv = ((uintptr_t (*)(uintptr_t))(uintptr_t)0x001A0884u)(rv);
    rv = ((uintptr_t (*)(uintptr_t, uint32_t))(uintptr_t)0x001A08ECu)(rv, (uint32_t)(v6 >> 16));
}
if ((int8_t)(v8 & 0xFFu) != 0) {
    void *ctx2 = ((void *(*)(uint32_t))(uintptr_t)0x00236B80u)(1u);
    ((void (*)(void *, uint32_t))(uintptr_t)0x001ADA70u)((void *)((uint8_t *)ctx2 + 0x18), v7);
}
void *ctx3 = ((void *(*)(uint32_t))(uintptr_t)0x00236B80u)(1u);
rv = ((uintptr_t (*)(uintptr_t, uint32_t))(uintptr_t)0x001ADC1Cu)((uintptr_t)ctx3, 0u);
uintptr_t *vtable = *(uintptr_t **)objPtr;
uint32_t (*fn)(void *) = (uint32_t (*)(void *))(uintptr_t)vtable[4];
uint32_t res = fn(objPtr);
return res != 0;
}
