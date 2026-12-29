// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* fn_001A14FC(void*, uint32_t);
void* fn_0017A570(uint32_t);
void* fn_0022DD08(void*, uint32_t);
uint32_t fn_00543010(void*);
void fn_001824AC(const void*, uint32_t, uint32_t, uint32_t);
void fn_001C8FE8(void*, uint32_t, void*);
extern uint8_t lbl_0022DDDC[];
extern uint8_t lbl_0022DDE0_flag[];
extern uint8_t* lbl_0022DDE4_ptr;
extern uint8_t lbl_0022DDE8[];
extern uint8_t lbl_0022DDEC[];
extern "C" void* Auto_0022dd08(void* arg0, uint32_t arg1) __asm__("Auto_0022dd08");
extern "C" void* Auto_0022dd08(void* arg0, uint32_t arg1) {
void* r = fn_001A14FC(arg0, 1u);
*(uint32_t*)r = (uint32_t)(uintptr_t)lbl_0022DDDC;
if (arg1 != 0) {
    *(uint16_t*)((uint8_t*)r + 0x20) = (uint16_t)arg1;
    void* a = fn_0017A570(0x44u);
    void* r6 = 0;
    if (a != 0) r6 = fn_0022DD08(a, 0u);
    uint32_t idx = 0;
    if (*lbl_0022DDE0_flag != 0) {
        void* ctx = *(void**)lbl_0022DDE4_ptr;
        idx = fn_00543010(ctx);
    }
    void* obj = 0;
    int out_of_range = 0;
    if (idx == 0) {
        obj = (void*)((uint8_t*)lbl_0022DDE8 + 4);
    } else {
        uint32_t* meta = *(uint32_t**)((uint8_t*)lbl_0022DDE8 + 0x48);
        uint32_t start = meta[0];
        uint32_t end = meta[1];
        uint32_t count = (end - start) >> 2;
        if (idx < count) {
            obj = *(void**)(start + idx * 4);
        } else {
            fn_001824AC(lbl_0022DDEC, 0x48u, 0xE0000003u, 0u);
            out_of_range = 1;
        }
    }
    uintptr_t p;
    if (out_of_range) {
        p = *(uintptr_t*)((uintptr_t)-1 + 0xC);
    } else {
        void* v = *(void**)((uint8_t*)obj + 0x34);
        if (v == 0) {
            p = 0;
        } else {
            p = (uintptr_t)*(void**)((uint8_t*)v + 0xC);
        }
    }
    fn_001C8FE8(*(void**)(p + 0xC), arg1, r6);
}
return r;
}
