// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_105034_state[256];
extern void sub_1076a8(void*);
extern void sub_107730(void*);
extern "C" uint32_t Auto_00105034(void* arg0, uint32_t arg1) __asm__("Auto_00105034");
extern "C" uint32_t Auto_00105034(void* arg0, uint32_t arg1) {
uintptr_t base = (uintptr_t)g_105034_state;
sub_1076a8((void*)(base + 0x1c));
*(uint32_t*)((uintptr_t)arg0 + 0xc) = arg1;
uint32_t* headLoc = (uint32_t*)(base + 0x18);
uint32_t head = *headLoc;
uintptr_t links = (uintptr_t)arg0 + 4;
if (head != 0) {
    *(uint32_t*)(links + 4) = head;
    uint32_t next = *(uint32_t*)head;
    *(uint32_t*)(next + 4) = (uint32_t)links;
    next = *(uint32_t*)head;
    *(uint32_t*)links = next;
    *(uint32_t*)head = (uint32_t)links;
} else {
    *(uint32_t*)((uintptr_t)arg0 + 8) = (uint32_t)links;
    *(uint32_t*)((uintptr_t)arg0 + 4) = (uint32_t)links;
    *headLoc = (uint32_t)links;
}
sub_107730((void*)(base + 0x1c));
return 0;
}
