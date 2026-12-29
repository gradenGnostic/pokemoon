// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_002E6E40(void* self);
void* sub_00105500(uint32_t size, void* ctx);
void sub_002EC3BC(void* ptr);
void sub_00287F9C(void* a, void* b, void* c);
void* sub_002EE220(void* obj, void* ctx, uint32_t a2, uint32_t count, void* typeInfo);
void sub_002EE0D0(void* mgr, void* ctx, uint32_t e0, uint32_t a3, uint32_t e1, uint32_t e2, uint32_t e3, uint32_t e4, uint32_t e5, uint32_t e6, uint32_t e7, uint32_t e8, void* self);
extern void** const PTR_002E6E3C;
extern "C" void Auto_002e6d24(void* arg0, void* arg1, uint32_t arg2, void* arg3, uint32_t arg4) __asm__("_ZN3app2ui11UIResponder19ReloadButtonManagerEPNS_4util4HeapEPN4gfl23lyt5LytWkEPKNS0_12ButtonInfoExEj");
extern "C" void Auto_002e6d24(void* arg0, void* arg1, uint32_t arg2, void* arg3, uint32_t arg4) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* ctx = (uint8_t*)arg1;
uint8_t* entries = (uint8_t*)arg3;
uint32_t count = arg4;

sub_002E6E40(self);

void** slot = (void**)(self + 0x10);
if (*slot != 0) {
    void* allocCtx = *(void**)(ctx + 4);
    uint32_t* node = (uint32_t*)sub_00105500(0x0Cu, allocCtx);
    if (node != 0) {
        node[0] = 0u;
        node[1] = 0u;
        node[2] = 0u;
    }
    void* old = *slot;
    sub_002EC3BC(old);
    old = *slot;
    ((void**)node)[0] = old;
    sub_00287F9C(self + 4, self + 8, (uint8_t*)node + 4);
    *slot = 0;
}

void* allocCtx2 = *(void**)(ctx + 4);
void* mgr = sub_00105500(0x30u, allocCtx2);
if (mgr != 0) {
    mgr = sub_002EE220(mgr, allocCtx2, 0u, count, *PTR_002E6E3C);
}
*slot = mgr;

uint32_t i = 0u;
while (i < count) {
    uint8_t* e = entries + i * 0x24u;
    uint32_t e0 = *(uint32_t*)(e + 0x00);
    uint32_t e1 = *(uint32_t*)(e + 0x04);
    uint32_t e2 = *(uint32_t*)(e + 0x08);
    uint32_t e3 = *(uint32_t*)(e + 0x0C);
    uint32_t e4 = *(uint32_t*)(e + 0x10);
    uint32_t e5 = *(uint32_t*)(e + 0x14);
    uint32_t e6 = *(uint32_t*)(e + 0x18);
    uint32_t e7 = *(uint32_t*)(e + 0x1C);
    uint32_t e8 = *(uint32_t*)(e + 0x20);
    sub_002EE0D0(*slot, *(void**)(ctx + 4), e0, arg2, e1, e2, e3, e4, e5, e6, e7, e8, self);
    i = i + 1u;
}
return;
}
