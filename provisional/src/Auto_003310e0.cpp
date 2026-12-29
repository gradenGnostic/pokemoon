// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_00331248;
extern void* g_0033124c;
extern uint32_t g_00331250;
extern void* g_00331254;
extern void* g_00331258;
extern void* sub_0032F300(void*);
extern void sub_00301A98(void*, void*);
extern void sub_0032F2B4(void*, void*, uint32_t);
extern void sub_00323B7C(void*);
extern "C" void* Auto_003310e0(void* arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("Auto_003310e0");
extern "C" void* Auto_003310e0(void* arg0, void* arg1, void* arg2, uint32_t arg3) {
if (g_00331248 == 0u) {
    g_0033124c = arg1;
}
g_00331248 = g_00331248 + 1u;
g_00331250 = g_00331250 + 1u;

void* allocator = g_00331254;
if (allocator == 0) {
    allocator = g_0033124c;
}
if (allocator == 0) {
    allocator = g_00331258;
}

void** vtable = *reinterpret_cast<void***>(allocator);
void* (*allocate_fn)(void*, uint32_t) =
    reinterpret_cast<void* (*)(void*, uint32_t)>(vtable[2]);
void* memory = allocate_fn(allocator, 0x98u);

void* obj = 0;
if (memory != 0) {
    obj = sub_0032F300(memory);
}

g_00331248 = g_00331248 - 1u;
if (g_00331248 == 0u) {
    g_0033124c = 0;
}

*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(obj) + 0x24) =
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + 8);

sub_00301A98(reinterpret_cast<uint8_t*>(obj) + 0x2c, arg2);

uint32_t value = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg2) + 0x40);
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(obj) + 0x94) = value;

sub_0032F2B4(obj, reinterpret_cast<uint8_t*>(arg2) + 0x50, arg3);
sub_00323B7C(obj);
return obj;
}
