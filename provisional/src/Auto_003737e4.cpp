// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t G_003737E4_VTABLE;
extern void* G_003737E4_GLOBAL[];
void FUN_00371C80(void*);
void* FUN_00170EE8(void*);
void FUN_00373504(void*);
extern "C" void* Auto_003737e4(uint32_t* arg0) __asm__("Auto_003737e4");
extern "C" void* Auto_003737e4(uint32_t* arg0) {
uint8_t* base = reinterpret_cast<uint8_t*>(arg0);
*reinterpret_cast<uint32_t*>(base) = G_003737E4_VTABLE;
uint32_t** headRef = reinterpret_cast<uint32_t**>(base + 0x18);
uint32_t* sentinel = reinterpret_cast<uint32_t*>(base + 0x14);
uint32_t* node = *headRef;
while (node != sentinel) {
    uint32_t* obj = reinterpret_cast<uint32_t*>(node[2]);
    void** vt = reinterpret_cast<void**>(static_cast<uintptr_t>(obj[0]));
    reinterpret_cast<void(*)(void*, uint32_t)>(vt[6])(obj, 0u);
    node = reinterpret_cast<uint32_t*>(node[1]);
}
uint32_t ready = 0u;
do {
    ready = 1u;
    node = *headRef;
    while (node != sentinel) {
        uint32_t* obj = reinterpret_cast<uint32_t*>(node[2]);
        uint32_t* nxt = reinterpret_cast<uint32_t*>(node[1]);
        uint32_t field = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(obj) + 0x74);
        uint32_t ok = (field == 3u || field == 4u) ? 1u : 0u;
        ready &= ok;
        node = nxt;
    }
    FUN_00371C80(sentinel);
} while (ready == 0u);
node = *headRef;
while (node != sentinel) {
    uint32_t* obj = reinterpret_cast<uint32_t*>(node[2]);
    void** vt = reinterpret_cast<void**>(static_cast<uintptr_t>(obj[0]));
    reinterpret_cast<void(*)(void*)>(vt[7])(obj);
    node = reinterpret_cast<uint32_t*>(node[1]);
}
void* p = reinterpret_cast<uint8_t*>(base) + 0x24;
void* r = FUN_00170EE8(p);
return static_cast<void*>(static_cast<uint8_t*>(r) - 0x24);
}
