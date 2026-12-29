// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t sub_004977AC(uint32_t a, uint32_t b);
extern "C" uint32_t sub_0049780C(uint32_t a, uint32_t b);
extern "C" void* sub_00105500(uint32_t size, void* arg);
extern "C" void* sub_00379050(void* obj, void* arg, uint32_t flag);
extern "C" void* sub_003836AC(void* obj, void* a, void* b, uint32_t flags);
extern "C" void sub_00375060(void* obj, uint32_t a, uint32_t b, const void* c, uint32_t d);
extern "C" void* sub_0035A208(void* obj, const void* name);
extern "C" void sub_003837A4(void* obj);
extern "C" void sub_0030181C(void);
extern uintptr_t PTR_0038031C;
extern unsigned char lbl_00380320;
extern unsigned char lbl_00380324;
extern "C" void Auto_003801e0(void* arg0, uint32_t arg1, void* arg2, void* arg3) __asm__("_ZN5Field11FieldScript17FieldScriptSystem16CallFieldRecoverEPN4gfl22fs17BinLinkerAccessorEjPNS2_4heap11CtrHeapBaseE");
extern "C" void Auto_003801e0(void* arg0, uint32_t arg1, void* arg2, void* arg3) {
uint8_t* self = (uint8_t*)arg0;
uint32_t v_r8 = sub_004977AC(arg1, (uint32_t)(uintptr_t)arg2);
uint32_t v_r6 = sub_0049780C(arg1, (uint32_t)(uintptr_t)arg2);
void* r4 = 0;
void* allocated = sub_00105500(0x98u, arg3);
if (allocated != 0) {
    void* inited = sub_00379050(allocated, arg3, 0u);
    *(uintptr_t*)((uint8_t*)inited + 0x00) = PTR_0038031C;
    *(void**)((uint8_t*)inited + 0x94) = *(void**)(self + 0x1C);
    r4 = inited;
}
void* r5obj = 0;
void* a2 = sub_00105500(0x27Cu, *(void**)(self + 0x0C));
if (a2 != 0) {
    void* p0c = *(void**)(self + 0x0C);
    void* p1c = *(void**)(self + 0x1C);
    r5obj = sub_003836AC(a2, p1c, p0c, 0x80u);
}
*(void**)((uint8_t*)r4 + 0x90) = r5obj;
sub_00375060(r4, v_r6, v_r8, (const void*)&lbl_00380320, 1u);
{
    void* tagged = sub_0035A208(r4, (const void*)&lbl_00380324);
    if (tagged != 0) {
        *(uint32_t*)tagged = 2u;
    }
}
{
    typedef void (*fn_t)(void*);
    fn_t fn = *(fn_t*)((uint8_t*)(*(void**)r4) + 0x24);
    fn(r4);
}
if (*(uint16_t*)((uint8_t*)r4 + 0x88) != 0) {
    /* asm zeros r0-r3 only; no observable memory/side effect */
}
if (r5obj != 0) {
    sub_003837A4(r5obj);
    sub_0030181C();
}
if (r4 != 0) {
    typedef void (*fn_t)(void*);
    fn_t fn = *(fn_t*)((uint8_t*)(*(void**)r4) + 0x04);
    fn(r4);
}
}
