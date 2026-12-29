// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef void* (*AllocateFunction)(void*, uint32_t);
extern void FUN_0033714c(void*);
extern uint32_t g_depth;
extern void* g_saved_allocator;
extern void* g_override_allocator;
extern uint32_t g_creation_counter;
extern void* g_default_allocator;
extern uint8_t g_initial_vtable[];
extern uint8_t g_vtable[];
extern "C" void* Auto_00337424(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00337424");
extern "C" void* Auto_00337424(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
if (g_depth == 0) {
    g_saved_allocator = arg0;
}
g_depth = g_depth + 1;
g_creation_counter = g_creation_counter + 1;

void* allocator;
if (g_override_allocator != 0) {
    allocator = g_override_allocator;
} else if (g_saved_allocator != 0) {
    allocator = g_saved_allocator;
} else {
    allocator = g_default_allocator;
}

uint8_t* allocator_vtable = *reinterpret_cast<uint8_t**>(allocator);
AllocateFunction allocate_fn = reinterpret_cast<AllocateFunction>(
    *reinterpret_cast<void**>(allocator_vtable + 8));

uint8_t* obj = static_cast<uint8_t*>(allocate_fn(allocator, 0x24u));
if (obj != 0) {
    *reinterpret_cast<void**>(obj) = static_cast<void*>(&g_initial_vtable[0]);
    *reinterpret_cast<void**>(obj + 4) = 0;

    if (g_override_allocator != 0 || g_saved_allocator != 0) {
        *reinterpret_cast<void**>(obj + 4) =
            (g_override_allocator != 0) ? g_override_allocator : g_saved_allocator;
    }

    *reinterpret_cast<void**>(obj) = static_cast<void*>(&g_vtable[0]);
    g_override_allocator = 0;
    *reinterpret_cast<void**>(obj + 8) = static_cast<void*>(&g_vtable[0x14]);

    *reinterpret_cast<uint32_t*>(obj + 0x10) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x14) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x18) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x1c) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x20) = 0;

    FUN_0033714c(obj);
}

g_depth = g_depth - 1;
if (g_depth == 0) {
    g_saved_allocator = 0;
}

return obj;
}
