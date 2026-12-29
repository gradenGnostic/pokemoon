// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void fn_17C760(uint8_t*);
extern uint8_t* fn_47B61C(uint8_t*);
extern void fn_233DE8(uint8_t*);
extern void fn_1FB2F0(uint8_t*, uint8_t*);
extern uint32_t fn_226CBC(uint8_t*, uint8_t*, uint8_t*, uint8_t*, uint8_t*, uint8_t*, uint8_t*);
extern uint32_t fn_226B2C(uint8_t*, uint8_t*, uint8_t*, uint8_t*, uint8_t*, uint8_t*);
extern void fn_58A81C(uint8_t*);
extern void fn_2300B8(uint8_t*);
extern uint8_t* fn_17A570(uint32_t);
extern void fn_1B9C80(uint8_t*, uint8_t*, uint8_t*);
extern uint8_t* fn_240C90(uint8_t*, uint8_t*);
extern void fn_2298B0(uint8_t*, uint8_t*);
extern uint8_t* const g_229C78_ptr;
extern uint8_t* const g_229C7C_ptr;
extern void* const g_229C80_word;
extern uint8_t g_229C84_data[];
extern void* const g_229C88_word;
extern "C" void Auto_00229b44(uint8_t* arg0) __asm__("Auto_00229b44");
extern "C" void Auto_00229b44(uint8_t* arg0) {
fn_17C760(arg0 + 0xe0);
for (uint32_t i = 0; i < 8; ++i) {
    arg0[0x138 + i] = arg0[0x320 + i];
}
uint8_t* ctx = fn_47B61C(*reinterpret_cast<uint8_t**>(arg0 + 0x190));
uint8_t* sb = arg0 + 0xe0;
uint8_t* r8p = arg0 + 0x158;
uint8_t* r6p = arg0 + 0x194;
uint8_t* r7p = g_229C78_ptr;
alignas(8) uint32_t local[7];
fn_233DE8(reinterpret_cast<uint8_t*>(local));
fn_1FB2F0(ctx, reinterpret_cast<uint8_t*>(local));
uint32_t flag = *reinterpret_cast<const uint32_t*>(r7p + 4);
uint8_t* fieldarg = *reinterpret_cast<uint8_t**>(ctx + 8) + 0x10;
uint32_t ok;
if (flag != 0) {
    ok = fn_226CBC(ctx + 0x10, sb, r8p, reinterpret_cast<uint8_t*>(local), fieldarg, r6p, r7p);
} else {
    ok = fn_226B2C(ctx + 0x10, sb, r8p, reinterpret_cast<uint8_t*>(local), fieldarg, r6p);
}
fn_58A81C(reinterpret_cast<uint8_t*>(local));
if (ok != 0) {
    fn_2300B8(arg0);
    uint8_t* obj = fn_17A570(0x10);
    if (obj != 0) {
        *reinterpret_cast<void**>(obj) = g_229C80_word;
        const uint8_t* pair = g_229C7C_ptr;
        for (uint32_t j = 0; j < 8; ++j) {
            obj[4 + j] = pair[j];
        }
        *reinterpret_cast<void**>(obj + 12) = static_cast<void*>(g_229C84_data);
    }
    fn_1B9C80(arg0, arg0 + 0xe0, obj);
} else {
    alignas(8) uint32_t errbuf[4];
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(errbuf) + 12) = g_229C88_word;
    uint8_t* res = fn_240C90(reinterpret_cast<uint8_t*>(errbuf), reinterpret_cast<uint8_t*>(errbuf) + 12);
    fn_2298B0(arg0, res);
}
}
