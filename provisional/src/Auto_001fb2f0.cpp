// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_238d5c(void* arg);
void sub_480ab4(void* a, void* b);
void* sub_181edc(void* obj, const void* name);
void sub_17a8a0(void* obj, uint8_t value);
void sub_17a8c8(void* obj, uint32_t value);
void sub_17ac50(void* obj, uint32_t value);
void sub_17ac00(void* obj, uint32_t value);
void sub_17aca0(void* obj, uint32_t value);
void sub_17ac78(void* obj);
uint32_t sub_543010(void* arg);
void sub_1824ac(const void* ctx, uint32_t a, uint32_t b, uint32_t c);
void sub_238df0(void* a, void* b);
extern uint8_t g_flag_001fb42c;
extern void* g_ptr_001fb430;
extern uint8_t g_struct_001fb434[];
extern const void* g_ctx_001fb434;
extern const uint8_t g_str_001fb41c[];
extern "C" void Auto_001fb2f0(void* arg0, void* arg1) __asm__("Auto_001fb2f0");
extern "C" void Auto_001fb2f0(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* param = (uint8_t*)arg1;
void* r0 = sub_238d5c(self);
sub_480ab4(r0, param);

uint8_t* p = *(uint8_t**)(self + 8);
if (p != 0) {
    p = *(uint8_t**)(p + 0x24);
}
uint8_t* q = *(uint8_t**)(p + 0x18);
uint8_t* found = (uint8_t*)sub_181edc((void*)(q + 0x58), (const void*)g_str_001fb41c);

uint8_t* head = *(uint8_t**)(param + 0x10);
for (uint8_t* node = *(uint8_t**)head; node != head; node = *(uint8_t**)node) {
    uint8_t* item = node + 8;
    sub_17a8a0((void*)item, *(uint8_t*)(found + 0x10));
    sub_17a8c8((void*)item, 0u);
    sub_17ac50((void*)item, 0u);
    sub_17ac00((void*)item, 0u);
    sub_17aca0((void*)item, 0u);
    sub_17ac78((void*)item);

    void* obj;
    if (g_flag_001fb42c != 0) {
        uint32_t idx = sub_543010(g_ptr_001fb430);
        if (idx != 0) {
            uint8_t* tableBase = *(uint8_t**)(g_struct_001fb434 + 0x48);
            uint8_t* begin = *(uint8_t**)(tableBase + 0);
            uint8_t* end = *(uint8_t**)(tableBase + 4);
            uint32_t count = (uint32_t)(((uintptr_t)end - (uintptr_t)begin) >> 2);
            if (count > idx) {
                uint8_t* entry = *(uint8_t**)(begin + (idx * 4u));
                obj = *(void**)(entry + 8);
                /* 0x3ec: cmp obj,0; beq 0x3f8; ldr obj,[obj,#0xc] */
                if (obj != 0) {
                    obj = *(void**)((uint8_t*)obj + 0x0C);
                }
                sub_238df0(obj, (void*)item);
                continue;
            } else {
                sub_1824ac(g_ctx_001fb434, 0x48u, 0xE0000003u, 0u);
                obj = (void*)(uintptr_t)0xFFFFFFFFu;
                /* Disassembly: b #0x1fb3f4 then ldr r0,[r0,#0xc]; preserved as the observed control flow target. */
                obj = *(void**)((uint8_t*)obj + 0x0C);
                sub_238df0(obj, (void*)item);
                continue;
            }
        }
    }

    /* 0x3e8: fallback load from g_struct+0x0C, then shared tail */
    obj = *(void**)(g_struct_001fb434 + 0x0C);
    if (obj != 0) {
        obj = *(void**)((uint8_t*)obj + 0x0C);
    }
    sub_238df0(obj, (void*)item);
}
}
