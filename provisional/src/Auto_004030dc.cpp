// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_vtable_403178;
extern void* g_object_table_40317C[4];
extern uint8_t g_global_403180[];
void FUN_00358090(void*);
void FUN_00245774(void*);
void FUN_00190d74(void*);
void FUN_0030181c(void*);
extern "C" void Auto_004030dc(void* arg0, int32_t arg1) __asm__("Auto_004030dc");
extern "C" void Auto_004030dc(void* arg0, int32_t arg1) {
*(void**)arg0 = g_vtable_403178;
for (int32_t i = 0; i < 4; i++) {
    uint8_t* obj = (uint8_t*)g_object_table_40317C[i];
    if (obj != 0) {
        uint8_t* vptr = *(uint8_t**)obj;
        void (*fn)(void*) = (void (*)(void*))(uintptr_t)*(uint32_t*)(vptr + 4);
        fn(obj);
        g_object_table_40317C[i] = 0;
    }
}
if (*(void**)(g_global_403180 + 0x28) != 0) {
    FUN_00358090(*(void**)(g_global_403180 + 0x28));
    *(void**)(g_global_403180 + 0x28) = 0;
}
uint8_t* self = (uint8_t*)arg0;
uint8_t* vec = self + 0x1024;
uint8_t* it = *(uint8_t**)vec;
uint8_t* end = *(uint8_t**)(vec + 4);
while (it != end) {
    FUN_00245774(it + 8);
    it = it + 0x14;
}
FUN_00190d74(*(void**)vec);
FUN_0030181c(arg0);
}
