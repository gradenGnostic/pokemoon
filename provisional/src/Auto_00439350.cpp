// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* fn_0x493eb4(void*, int32_t);
void fn_0x492728(void*, void*);
void* fn_0x105500(uint32_t, void*);
void* fn_0x31de10(void*, void*);
void fn_0x31ad14(void*);
extern "C" void Auto_00439350(void* arg0, int32_t arg1, void* arg2, void* arg3) __asm__("_ZN8Savedata10ResortSave24SetPokePartyToGimPokemonEjPKN3pml9PokePartyEPN4gfl24heap11CtrHeapBaseE");
extern "C" void Auto_00439350(void* arg0, int32_t arg1, void* arg2, void* arg3) {
void* base = arg0; int32_t gim = arg1; void* party = arg2; void* heapObj = arg3; uint32_t count = *(uint8_t*)((uint8_t*)party + 0x18); uint8_t* flagPtr = (uint8_t*)base + 0x55d6; int32_t i = 0; while (i < (int32_t)count) { void* poke = fn_0x493eb4(party, i); int32_t index = i + gim * 6; void* dest = (void*)((uintptr_t)base + (uintptr_t)index * 236u + 0x34a6u); fn_0x492728(poke, dest); *(uint16_t*)flagPtr = 1; i = i + 1; count = *(uint8_t*)((uint8_t*)party + 0x18); } void** fpVt = *(void***)heapObj; void* (*getHeap)(void*) = (void*(*)(void*))fpVt[13]; void* heap = getHeap(heapObj); void* mem = fn_0x105500(0x10u, heap); void* empty = mem ? fn_0x31de10(mem, heap) : 0; fn_0x31ad14(empty); while (i < 6) { int32_t index = i + gim * 6; void* dest = (void*)((uintptr_t)base + (uintptr_t)index * 236u + 0x34a6u); fn_0x492728(empty, dest); i = i + 1; *(uint16_t*)flagPtr = 1; } if (empty) { void** vt = *(void***)empty; ((void(*)(void*))vt[2])(empty); }
}
