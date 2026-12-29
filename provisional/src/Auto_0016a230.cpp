// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t g_0016A294;
void FUN_0016b768(void*);
void FUN_001076a8(void*);
void FUN_00107730(void*);
extern "C" void Auto_0016a230(int32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0016a230");
extern "C" void Auto_0016a230(int32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t* r5 = reinterpret_cast<uint32_t*>(arg0);
uint32_t* r0 = reinterpret_cast<uint32_t*>(r5[1]);
if (r0 != 0) {
    uintptr_t stack_slot = reinterpret_cast<uintptr_t>(r0);
    FUN_0016b768(reinterpret_cast<void*>(&stack_slot));
}
uint32_t* r0obj = reinterpret_cast<uint32_t*>(*r5);
uint32_t fn = r0obj[4];
typedef void (*VFn)(void*);
reinterpret_cast<VFn>(fn)(r5);
uint32_t* r6 = reinterpret_cast<uint32_t*>(g_0016A294);
void* r4 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r6) + 0x30);
FUN_001076a8(r4);
uint32_t r0next = r6[0x24 / 4];
*r5 = r0next;
r6[0x24 / 4] = reinterpret_cast<uint32_t>(r5);
uint32_t count = r6[0x2c / 4];
count = count - 1;
r6[0x2c / 4] = count;
FUN_00107730(r4);
}
