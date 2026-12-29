// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* const LIT_001F29F0;
extern void** const LIT_001F29F4;
extern void* const LIT_001F29F8;
extern uint32_t const LIT_001F29FC;
extern void* sub_543010(void*);
extern uint8_t* sub_190A78(void*, uint32_t, void*);
extern void* sub_1A6820(void*, uint32_t);
extern void sub_2343FC(void*, const void*, uint32_t);
extern void sub_1A9018(void*, void*, void*, void*, uint32_t);
extern void sub_1BBE4C(void*);
extern uint32_t sub_588D30(uint8_t*);
extern void sub_1BDBEC(void*, uint32_t);
extern uint32_t sub_2300AC(void*);
extern uint32_t sub_19AF38(uint32_t);
extern "C" uint64_t Auto_001f28a4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001f28a4");
extern "C" uint64_t Auto_001f28a4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* base = static_cast<uint8_t*>(arg0);
void* ctx = nullptr;
if (*LIT_001F29F0 != 0) {
    ctx = sub_543010(*LIT_001F29F4);
}
uint8_t* p = sub_190A78(LIT_001F29F8, 4u, ctx);
void* field24 = *reinterpret_cast<void**>(p + 0x24);
void* obj = sub_1A6820(field24, 3u);

uint32_t value = 0;
void* ptr88 = *reinterpret_cast<void**>(base + 0x88);
if (ptr88 != nullptr) {
    value = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(ptr88) + 0x28);
} else {
    value = LIT_001F29FC;
}
sub_2343FC(obj, &value, 4u);

ctx = nullptr;
if (*LIT_001F29F0 != 0) {
    ctx = sub_543010(*LIT_001F29F4);
}
p = sub_190A78(LIT_001F29F8, 4u, ctx);
field24 = *reinterpret_cast<void**>(p + 0x24);
uint32_t resultBuf[4];
void* field6c = *reinterpret_cast<void**>(base + 0x6c);
sub_1A9018(resultBuf, field24, field6c, obj, 1u);

if (obj != nullptr) {
    void** vtable = *reinterpret_cast<void***>(obj);
    void (*slot)(void*) = reinterpret_cast<void (*)(void*)>(vtable[1]);
    slot(obj);
}

uint8_t* field78 = base + 0x78;
if (sub_588D30(field78) != 0) {
    void* p78 = nullptr;
    if (sub_588D30(field78) != 0) {
        p78 = *reinterpret_cast<void**>(base + 0x7c);
    }
    sub_1BBE4C(p78);
    void* ptr7c = *reinterpret_cast<void**>(base + 0x7c);
    if (ptr7c != nullptr) {
        uint32_t flag = (*reinterpret_cast<uint8_t*>(base + 0x84) != 0) ? 1u : 0u;
        sub_1BDBEC(ptr7c, flag);
        *reinterpret_cast<void**>(base + 0x7c) = nullptr;
    }
}

uint32_t tmp = sub_2300AC(arg0);
uint32_t low = sub_19AF38(tmp);
return static_cast<uint64_t>(low) | (static_cast<uint64_t>(1) << 32);
}
