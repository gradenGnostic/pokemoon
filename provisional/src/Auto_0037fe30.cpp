// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0037fe30(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, int32_t arg4, void* arg5) __asm__("_ZN5Field11FieldScript17FieldScriptSystem14CallZoneChangeEPN4gfl22fs17BinLinkerAccessorEjtNS_15ScrZoneInitTypeEPNS2_4heap11CtrHeapBaseE");
extern "C" void Auto_0037fe30(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, int32_t arg4, void* arg5) {
void* l_ctx;
void* l_sb;
void* l_obj;
void* l_obj2;
void* l_fpRes;
void* l_slRes;
void* l_tmp;
uint32_t l_v6;
uint32_t l_v7;

l_ctx = (arg5 != (void*)0) ? arg5 : *(void**)arg0;
l_sb = reinterpret_cast<void* (*)(void*)>(*(void**)((uint8_t*)(*(void**)l_ctx) + 0x34))(l_ctx);
l_v6 = 0u;
l_v7 = 0u;
l_fpRes = reinterpret_cast<void* (*)(void*, uint32_t)>((uint32_t)0x004977ACu)(arg1, arg2);
l_slRes = reinterpret_cast<void* (*)(void*, uint32_t)>((uint32_t)0x0049780Cu)(arg1, arg2);
if (arg4 == 2) {
    l_v6 = 3u;
    l_v7 = 1u;
}
l_obj = reinterpret_cast<void* (*)(uint32_t, void*)>((uint32_t)0x00105500u)(0x98u, l_sb);
if (l_obj != (void*)0) {
    void* l_field1c = *(void**)((uint8_t*)arg0 + 0x1C);
    l_obj = reinterpret_cast<void* (*)(void*, void*, uint32_t)>((uint32_t)0x00379050u)(l_obj, l_sb, 0u);
    *(uint32_t*)l_obj = *(uint32_t*)(void*)(uint32_t)0x0037FFA4u;
    *(void**)((uint8_t*)l_obj + 0x94) = l_field1c;
}
l_obj2 = reinterpret_cast<void* (*)(uint32_t, void*)>((uint32_t)0x00105500u)(0x27Cu, l_sb);
if (l_obj2 == (void*)0) {
    l_obj2 = (void*)0;
} else {
    l_obj2 = reinterpret_cast<void* (*)(void*, void*, void*, uint32_t)>((uint32_t)0x003836ACu)(l_obj2, *(void**)((uint8_t*)arg0 + 0x1C), l_sb, 0x80u);
}
reinterpret_cast<void (*)(void*, void*, int32_t)>((uint32_t)0x00383440u)(l_obj2, *(void**)(void*)(uint32_t)0x0037FFA8u, arg4);
*(void**)((uint8_t*)l_obj + 0x90) = l_obj2;
reinterpret_cast<void (*)(void*, void*, void*, void*, uint32_t)>((uint32_t)0x00375060u)(l_obj, l_slRes, l_fpRes, (void*)(uint32_t)0x0037FFACu, l_v7);
l_tmp = reinterpret_cast<void* (*)(void*, void*)>((uint32_t)0x0035A208u)(l_obj, (void*)(uint32_t)0x0037FFB0u);
if (l_tmp != (void*)0) {
    *(uint32_t*)l_tmp = l_v6;
}
reinterpret_cast<void (*)(void*)>(*(void**)((uint8_t*)(*(void**)l_obj) + 0x24))(l_obj);
if (*(uint16_t*)((uint8_t*)l_obj + 0x88) != 0u) {
    /* disassembly contains only zero-register setup and a nop in this branch */
}
if (l_obj2 != (void*)0) {
    reinterpret_cast<void (*)(void*)>((uint32_t)0x003837A4u)(l_obj2);
    reinterpret_cast<void (*)()>((uint32_t)0x0030181Cu)();
}
if (l_obj != (void*)0) {
    reinterpret_cast<void (*)(void*)>(*(void**)((uint8_t*)(*(void**)l_obj) + 0x4))(l_obj);
    return;
}
return;
}
