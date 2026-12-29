// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_306D74(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern int32_t sub_306858(void* arg0);
extern void sub_306C8C(void* arg0, void* arg1, void* arg2, uint32_t arg3, int32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8);
extern int32_t sub_497508(void* arg0);
extern void sub_306E2C(void* arg0, uint32_t arg1);
extern int32_t sub_30687C(void* arg0);
extern "C" uint32_t Auto_002f0260(void* arg0) __asm__("_ZN3app4tool14ResourceLoader11ObserveLoadEv");
extern "C" uint32_t Auto_002f0260(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t v5 = 0;
void* p = *(void**)(self + 4);
if (p != 0) {
    uint8_t* q = *(uint8_t**)((uint8_t*)p + 4);
    uintptr_t vt = *(uintptr_t*)q;
    uint32_t (*fn)(void*) = *(uint32_t (**)(void*))((uint8_t*)vt + 0x34);
    v5 = fn((void*)q);
}
uint32_t v6 = 0;
if (p != 0) {
    v6 = *(uint32_t*)((uint8_t*)p + 8);
}
uint32_t state = *(uint32_t*)(self + 0x14);
switch (state) {
case 0:
    if (*(uint8_t*)(self + 0x19) == 0) {
        sub_306D74(*(void**)(self + 0xC), v5, 0, 0xFFu);
    }
    /* fall through */
case 1:
    *(uint32_t*)(self + 0x14) = 2u;
    if (sub_306858(*(void**)(self + 0xC)) == 0) {
        break;
    }
    sub_306C8C(*(void**)(self + 0xC), *(void**)(self + 0x10), (void*)(self + 8), v6, (int32_t)(*(int8_t*)(self + 0x18)), 0x80u, 0xFFu, 0u, 0u);
    *(uint32_t*)(self + 0x14) = 3u;
    return 3u;
case 2:
    if (sub_497508((void*)(self + 8)) == 0) {
        break;
    }
    if (*(uint8_t*)(self + 0x19) == 0) {
        sub_306E2C(*(void**)(self + 0xC), v5);
    }
    *(uint32_t*)(self + 0x14) = 4u;
    return 4u;
case 3:
    if (*(uint8_t*)(self + 0x19) == 0) {
        if (sub_30687C(*(void**)(self + 0xC)) == 0) {
            break;
        }
    }
    *(uint32_t*)(self + 0x14) = 5u;
    return 5u;
case 4:
default:
    break;
}
state = *(uint32_t*)(self + 0x14);
return state;
}
